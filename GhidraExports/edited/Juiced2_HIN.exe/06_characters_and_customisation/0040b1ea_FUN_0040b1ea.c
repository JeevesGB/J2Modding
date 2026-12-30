// FUN_0040b1ea at 0040b1ea

void __thiscall FUN_0040b1ea(void *this,int *param_1,undefined4 param_2,int param_3,byte param_4)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = *(int **)(DAT_007a08e8 + 4);
  iVar1 = (**(code **)(*piVar2 + 0x6c))();
  FUN_005f7320(piVar2,iVar1);
  piVar2 = *(int **)(DAT_007a08e8 + 4);
  iVar1 = (**(code **)(*piVar2 + 0x6c))();
  FUN_005f7320(piVar2,iVar1);
  piVar2 = *(int **)(DAT_007a08e8 + 4);
  iVar1 = (**(code **)(*piVar2 + 0x6c))();
  FUN_005f7320(piVar2,iVar1);
  *(undefined4 *)(in_EAX + 0x1c) = 1;
  piVar2 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar2);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0040af70(puVar3,param_1,param_2,param_3,param_4);
  }
  FUN_00453954();
  FUN_0042a213();
  if (this != (void *)0x0) {
    FUN_0056f0d0();
  }
  return;
}

