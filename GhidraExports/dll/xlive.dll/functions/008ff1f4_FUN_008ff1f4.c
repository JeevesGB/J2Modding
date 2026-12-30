// FUN_008ff1f4 at 008ff1f4

void FUN_008ff1f4(uint *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  LARGE_INTEGER local_c;
  
  QueryPerformanceFrequency(&local_c);
  uVar1 = param_1[1];
  if (((int)uVar1 < 0x863) || (((int)uVar1 < 0x864 && (*param_1 < 0x7bd05af7)))) {
    uVar2 = __allmul(*param_1,uVar1,1000000,0);
  }
  else {
    uVar2 = 0x7fffffffffffffff;
  }
  __alldiv(uVar2,local_c.s.LowPart,local_c.s.HighPart);
  return;
}

