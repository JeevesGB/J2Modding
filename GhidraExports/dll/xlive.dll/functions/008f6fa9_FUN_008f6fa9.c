// FUN_008f6fa9 at 008f6fa9

void __thiscall FUN_008f6fa9(int param_1,int param_2,int *param_3,short *param_4)

{
  int iVar1;
  short sVar2;
  
  if (*(int *)(param_2 + 0xbc) == 0) {
    if (*(int *)(param_2 + 0xd0) == *(int *)(*(int *)(param_1 + 0x44c) + 0xe0)) {
      iVar1 = *(int *)(param_2 + 0xcc);
      *param_3 = iVar1;
      sVar2 = *(short *)(param_2 + 0xc0);
      if (sVar2 == 0) {
        if (iVar1 == *(int *)(param_1 + 0xb4)) {
          return;
        }
        sVar2 = DAT_00ab5564;
        if (DAT_00ab5564 == 0) {
          sVar2 = 0x20c;
        }
      }
    }
    else {
      *param_3 = *(int *)(param_2 + 0xd0);
      sVar2 = *(short *)(param_2 + 0xd4);
    }
    *param_4 = sVar2;
  }
  else {
    *param_3 = *(int *)(param_2 + 0xbc);
    *param_4 = *(short *)(param_2 + 0xc0);
  }
  return;
}

