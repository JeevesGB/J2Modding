// FUN_00507506 at 00507506

void __thiscall FUN_00507506(int param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_4;
  iVar2 = param_3;
  uVar1 = param_2;
  *(uint *)(param_1 + 0x158) = param_2;
  *(int *)(param_1 + 0x15c) = param_3;
  *(int *)(param_1 + 0x160) = param_4;
  iVar4 = FUN_00506cb2(&param_2);
  if (-1 < iVar4) {
    param_2 = param_2 & 0xfffffdcf;
    if (uVar1 == 0) {
      param_2 = param_2 | 0x10;
    }
    if (iVar2 == 0) {
      param_2 = param_2 | 0x200;
    }
    if (iVar3 == 0) {
      param_2 = param_2 | 0x20;
    }
    FUN_00506cdb(param_2);
  }
  return;
}

