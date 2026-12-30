// FUN_008989fd at 008989fd

int __thiscall FUN_008989fd(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_8;
  
  local_8 = param_1;
  iVar2 = FUN_00898971();
  if (-1 < iVar2) {
    iVar1 = *param_2;
    iVar2 = FUN_00883e75(*(undefined4 *)(param_1 + 0x41c),iVar1 + 0xfe);
    if ((-1 < iVar2) &&
       (iVar2 = FUN_00883e75(*(undefined4 *)(param_1 + 0x414),iVar1 + 0x17e), -1 < iVar2)) {
      iVar2 = iVar1 + 0x34;
      if (*(int *)(iVar1 + 0x20) == 0) {
        iVar2 = iVar1 + 0x1c0;
      }
      iVar2 = FUN_00883e75(*(undefined4 *)(param_1 + 0x40c),iVar2);
      if (-1 < iVar2) {
        FUN_009c16a4(iVar1);
        uVar3 = FUN_009c17bc(0);
        iVar2 = FUN_00883e75(*(undefined4 *)(param_1 + 0x418),uVar3);
        if (((-1 < iVar2) && (iVar2 = FUN_009c15ca(&local_8,DAT_00a799b4[0x16],0), -1 < iVar2)) &&
           (iVar2 = FUN_0089891b(*(undefined4 *)(param_1 + 0x410),local_8), -1 < iVar2)) {
          uVar3 = FUN_009c16b4(DAT_00a799b4[0x16]);
          iVar2 = FUN_00883e75(*(undefined4 *)(param_1 + 0x420),uVar3);
          if (-1 < iVar2) {
            (**(code **)(*DAT_00a799b4 + 4))(8);
          }
        }
      }
    }
  }
  return iVar2;
}

