// FUN_008f5f84 at 008f5f84

void __thiscall FUN_008f5f84(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = param_1;
  iVar5 = param_1;
  FUN_008f0cd4(param_1);
  iVar1 = *(int *)(param_1 + 0x44c);
  if (iVar1 == 0) {
    uVar3 = 0;
    uVar2 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(iVar1 + 4);
    uVar2 = *(undefined4 *)(iVar1 + 200);
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uVar3;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uVar2;
  }
  FUN_008f15a5(iVar4,iVar5);
  return;
}

