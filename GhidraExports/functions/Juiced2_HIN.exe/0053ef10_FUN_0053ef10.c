// FUN_0053ef10 at 0053ef10

void __thiscall FUN_0053ef10(void *this,uint param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint *unaff_ESI;
  
  if (param_1 < *unaff_ESI) {
    iVar2 = (int)this - (int)unaff_ESI >> 3;
    puVar1 = (undefined4 *)((int)this + 8);
    for (; 0 < iVar2; iVar2 = iVar2 + -1) {
      puVar1[-2] = *(undefined4 *)((int)this + -8);
      puVar1[-1] = *(undefined4 *)((int)this + -4);
      puVar1 = puVar1 + -2;
      this = (void *)((int)this + -8);
    }
    *unaff_ESI = param_1;
    unaff_ESI[1] = param_2;
    return;
  }
  FUN_0053f040(this,param_1,param_2);
  return;
}

