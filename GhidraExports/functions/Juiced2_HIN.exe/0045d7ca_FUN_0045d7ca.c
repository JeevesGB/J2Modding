// FUN_0045d7ca at 0045d7ca

void __fastcall FUN_0045d7ca(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_20;
  int iStack_1c;
  undefined1 local_18 [4];
  int local_14;
  undefined1 local_10 [4];
  int *local_c;
  
  if (*(int *)(*(int *)(param_1 + 4) + 0x114) == 0) {
    FUN_0042b278(local_18);
    piVar1 = *(int **)(local_14 + 300);
    local_c = piVar1;
    if (piVar1 != (int *)0x0) {
      FUN_0056f0c0();
      iVar2 = (**(code **)(*piVar1 + 0x30))(param_2);
      if (iVar2 == 0) {
        (**(code **)(*piVar1 + 0x30))(param_3);
      }
    }
    FUN_0042a1e1((int)local_10);
    FUN_0042a282((int)local_18);
  }
  FUN_0040c3a8();
  FUN_0040c3a8();
  iVar2 = *(int *)(param_1 + 4);
  for (iVar3 = *(int *)(iVar2 + 0x100); iVar3 != *(int *)(iVar2 + 0x104); iVar3 = iVar3 + 8) {
    FUN_0045d7ca(iVar3,&local_20,&iStack_1c);
  }
  FUN_0040c332(&iStack_1c);
  FUN_0040c332(&local_20);
  return;
}

