// FUN_008aec92 at 008aec92

int __thiscall FUN_008aec92(int param_1,int *param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  *param_3 = 1;
  iVar3 = 0;
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x20),0);
  if (*param_2 < 0) {
    FUN_008a57f7(*(undefined4 *)(param_1 + 0x1c),*param_2,0,0,0);
    *(undefined4 *)(param_1 + 0x18) = 1;
  }
  else {
    iVar2 = FUN_0089d72b(*(undefined4 *)(*(int *)(param_1 + 0x50) + 4));
    if (iVar2 == 0) {
      iVar3 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x48),0);
      if (-1 < iVar3) {
        iVar3 = FUN_00942c3e(*(undefined4 *)(*(int *)(param_1 + 0x50) + 4),0);
        if (-1 < iVar3) {
          iVar3 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x4c),1);
          if (-1 < iVar3) {
            cVar1 = FUN_008aeac8();
            if (cVar1 == '8') {
              uVar4 = 0xc;
            }
            else {
              uVar4 = 0xb;
            }
            uVar4 = FUN_008a362d(uVar4);
            iVar3 = FUN_00883e75(*(undefined4 *)(param_1 + 0x4c),uVar4);
          }
        }
      }
    }
  }
  return iVar3;
}

