// FUN_00585030 at 00585030

void __thiscall FUN_00585030(void *this,int param_1)

{
  short *psVar1;
  undefined4 local_418;
  undefined4 local_414;
  undefined4 local_410;
  undefined4 local_408;
  undefined4 local_404;
  undefined4 local_400;
  undefined1 local_3f8 [220];
  int local_31c;
  
  if ((*(int *)(param_1 + 0x470) == 4) && ((short)this == *(short *)(param_1 + 0x38))) {
    psVar1 = *(short **)(param_1 + 0x694);
    if (psVar1 != *(short **)(param_1 + 0x698)) {
      while (*psVar1 != (short)((uint)this >> 0x10)) {
        psVar1 = psVar1 + 0x26;
        if (psVar1 == *(short **)(param_1 + 0x698)) {
          return;
        }
      }
      local_414 = 0;
      local_418 = 0;
      local_410 = 0;
      FUN_00586dd0();
      local_404 = 0;
      local_408 = 0;
      local_400 = 0;
      FUN_00581fe0(param_1,*(ushort *)(param_1 + 0x38),&local_418,&local_408,0);
      FUN_00586d90();
      FUN_005888a0(param_1 + 0x694);
      if ((*(int *)(param_1 + 0x698) - *(int *)(param_1 + 0x694)) / 0x4c == 0) {
        *(undefined2 *)(param_1 + 0x3c) = 0;
      }
      FUN_00582410();
      FUN_0057f220(*(undefined2 *)(param_1 + 0x38));
      FUN_00585c10(param_1,(int)local_3f8,local_31c * 0x42 + 0xe0,0);
      FUN_00586d90();
    }
  }
  return;
}

