@echo off
rem usage: runtest day1      (compiles and runs tests\day1_test.cpp in WSL)
setlocal
cd /d "%~dp0"
set "name=%~n1"
if "%name%"=="" echo usage: runtest day1 & exit /b 1
set "name=%name:_test=%"
if not exist "tests\%name%_test.cpp" echo No tests\%name%_test.cpp yet. Copy tests\day1_test.cpp and change the include. & exit /b 1
wsl g++ -std=c++17 -g -Wall -Wno-return-type -fsanitize=address,undefined tests/%name%_test.cpp -o /tmp/cpp_test || exit /b 1
wsl timeout 10 /tmp/cpp_test
if %errorlevel%==124 echo STOPPED after 10 seconds: probably an infinite loop.
