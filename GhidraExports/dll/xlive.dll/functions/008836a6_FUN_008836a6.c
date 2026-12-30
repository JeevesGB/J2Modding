// FUN_008836a6 at 008836a6

undefined4 __thiscall FUN_008836a6(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = **(int **)(param_1 + 8);
  iVar2 = *param_2;
  iVar3 = FUN_009531bd(*(undefined4 *)(param_1 + 4));
  (**(code **)(iVar1 + 0x18))(iVar2,iVar3 + -1 + iVar2);
  return 0;
}

