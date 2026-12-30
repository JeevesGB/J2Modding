// FUN_005c0700 at 005c0700

void __thiscall FUN_005c0700(void *this,int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  void *in_EAX;
  uint uVar2;
  int *piVar3;
  undefined4 *unaff_EDI;
  int local_4;
  
  local_4 = 0;
  iVar1 = *(int *)((int)in_EAX + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x68) != 0)) {
    uVar2 = FUN_005bb5f0(*(void **)(iVar1 + 0x68),this);
    if (uVar2 != 0xffffffff) {
      iVar1 = *param_2;
      if (iVar1 == 0) {
        local_4 = 0;
        piVar3 = &local_4;
      }
      else {
        piVar3 = (int *)(iVar1 + 8);
      }
      FUN_005c0690(in_EAX,(int *)&param_2,uVar2,param_1,piVar3);
      if (iVar1 == 0) {
        FUN_005f8c70();
      }
      if (param_2 == (int *)0x0) {
        *unaff_EDI = 0;
        FUN_005f8c70();
        return;
      }
      piVar3 = param_2;
      InterlockedIncrement(param_2 + 1);
      FUN_005c0eb0(piVar3);
      FUN_005f8c70();
      return;
    }
  }
  *unaff_EDI = 0;
  return;
}

