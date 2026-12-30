// FUN_00570620 at 00570620

LARGE_INTEGER FUN_00570620(void)

{
  LARGE_INTEGER local_8;
  
  QueryPerformanceCounter(&local_8);
  return (LARGE_INTEGER)local_8.QuadPart;
}

