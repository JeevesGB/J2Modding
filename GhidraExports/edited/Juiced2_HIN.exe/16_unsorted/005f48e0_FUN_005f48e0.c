// FUN_005f48e0 at 005f48e0

void __thiscall FUN_005f48e0(void *this,int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *in_EAX;
  
  iVar1 = *in_EAX;
  iVar2 = *(int *)(*(int *)(*(int *)(iVar1 + 0xc) + 4) + 8);
  if (DAT_007a0e14 != iVar2) {
    piVar3 = *(int **)(*(int *)(*(int *)(*(int *)(iVar1 + 8) + 8) + 0x7a0) + 8);
    (**(code **)(*piVar3 + 0x15c))(piVar3,iVar2);
    DAT_007a0e14 = *(int *)(*(int *)(*(int *)(iVar1 + 0xc) + 4) + 8);
  }
  piVar3 = *(int **)(*(int *)(param_1 + 0x7a0) + 8);
  (**(code **)(*piVar3 + 0x14c))(piVar3,2,(uint)this >> 1,param_2,0x10);
  return;
}

