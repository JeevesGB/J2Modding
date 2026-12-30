// FUN_006b0a21 at 006b0a21

undefined4 * __thiscall FUN_006b0a21(void *this,int param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = (undefined4 *)((int)this + 0x28);
  FUN_006aa007(puVar3);
  while( true ) {
    if (*(int *)((int)this + 0x30) == 0) {
      pvVar1 = _malloc(0xe4);
      if (pvVar1 == (void *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = FUN_006b25eb(pvVar1,this,*(undefined4 *)((int)this + 0x40),param_1);
      }
      pvVar1 = _malloc(0xc);
      if (pvVar1 == (void *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_006ac6d5(pvVar1,puVar2);
      }
      FUN_006a9fc6(puVar3,iVar4);
      return puVar2;
    }
    iVar4 = FUN_006aa01b((int)puVar3);
    if (*(int *)(iVar4 + 0x18) == param_1) break;
    FUN_006aa00d((int)puVar3);
  }
  puVar3 = (undefined4 *)FUN_006aa01b((int)puVar3);
  puVar3[0x14] = 0;
  puVar3[0x2a] = 0;
  return puVar3;
}

