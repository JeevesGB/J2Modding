// FUN_00570640 at 00570640

LARGE_INTEGER FUN_00570640(void)

{
  LARGE_INTEGER local_8;
  
  QueryPerformanceFrequency(&local_8);
  return (LARGE_INTEGER)local_8.QuadPart;
}

