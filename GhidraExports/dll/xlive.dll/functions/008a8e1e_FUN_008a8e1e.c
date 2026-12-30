// FUN_008a8e1e at 008a8e1e

int __thiscall FUN_008a8e1e(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_2 + 0x10);
  FUN_008a8333(1);
  iVar2 = piVar1[1];
  if ((-1 < iVar2) &&
     (iVar2 = (**(code **)(**(int **)(param_1 + 0x24) + 8))(*(undefined4 *)(*piVar1 + 0x154)),
     -1 < iVar2)) {
    *(undefined4 *)(param_1 + 0x30) = 1;
  }
  if (*(undefined4 **)(param_1 + 0x20) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x20))(1);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (iVar2 < 0) {
    FUN_008a82f6(2);
    *(undefined4 *)(param_1 + 0x10) = 1;
    FUN_008a57f7(*(undefined4 *)(param_1 + 0x14),iVar2,0,0,0);
  }
  return iVar2;
}

