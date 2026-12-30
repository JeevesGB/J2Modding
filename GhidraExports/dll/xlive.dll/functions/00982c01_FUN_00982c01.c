// FUN_00982c01 at 00982c01

void __fastcall FUN_00982c01(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined2 *)(param_1 + 4) = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  memset((void *)((int)param_1 + 0x12),0,0x100);
  iVar1 = FUN_008c922c();
  if (iVar1 != 0) {
    uVar2 = FUN_008c9297(0x43);
    param_1[0x45] = uVar2;
    uVar2 = FUN_008c9297(0x44);
    param_1[0x46] = uVar2;
    uVar2 = FUN_008c9297(0x45);
    param_1[0x47] = uVar2;
  }
  return;
}

