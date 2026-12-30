// FUN_004900ec at 004900ec

int __thiscall FUN_004900ec(void *this,undefined4 param_1,uint param_2)

{
  int in_EAX;
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(in_EAX + 0x1c4);
  piVar1 = FUN_00414bc8((int)this);
  if (*(uint *)(*piVar1 + 0xc) != param_2) {
    piVar1 = FUN_00414bc8(param_2);
    piVar1 = FUN_004046d7(*(uint *)(*piVar1 + 0xc));
    piVar2 = FUN_004046d7(param_2);
    iVar3 = ((iVar3 - *(int *)(*(int *)(*piVar1 + 8) + 0x140)) / 0x70) * 0x70 +
            *(int *)(*(int *)(*piVar2 + 8) + 0x140);
  }
  return iVar3;
}

