// FUN_006b09d0 at 006b09d0

undefined4 * __thiscall FUN_006b09d0(void *this,undefined4 param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  
  pvVar1 = _malloc(0xe4);
  if (pvVar1 == (void *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_006b25eb(pvVar1,this,*(undefined4 *)((int)this + 0x40),param_1);
  }
  pvVar1 = _malloc(0xc);
  if (pvVar1 == (void *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_006ac6d5(pvVar1,puVar2);
  }
  FUN_006a9fc6((void *)((int)this + 0x28),iVar3);
  return puVar2;
}

