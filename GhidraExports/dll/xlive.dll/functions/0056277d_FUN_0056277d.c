// FUN_0056277d at 0056277d

void FUN_0056277d(int param_1,undefined4 param_2,int param_3)

{
  DWORD DVar1;
  LARGE_INTEGER local_c;
  
  FUN_00562b08();
  if (param_3 == 0) {
    FUN_00562b22();
  }
  else {
    if (param_1 != 0) {
      QueryPerformanceCounter(&local_c);
      DVar1 = GetTickCount();
      local_c.s.HighPart = DVar1 ^ local_c.s.HighPart;
                    /* WARNING: Subroutine does not return */
      FUN_004d436c(&local_c,8,1);
    }
    FUN_00562b22();
  }
  FUN_0045228a();
  return;
}

