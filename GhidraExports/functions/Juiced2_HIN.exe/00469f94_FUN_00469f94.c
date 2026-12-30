// FUN_00469f94 at 00469f94

undefined4 __thiscall FUN_00469f94(void *this,int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  
  *(undefined4 *)((int)this + 0x10) = 1;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_0046a417(puVar2);
  }
  *(undefined4 **)((int)this + 8) = puVar2;
  iVar4 = 1;
  puVar3 = (uint *)(**(code **)(*param_1 + 4))();
  FUN_00463c37(puVar3);
  FUN_0046b3cd(iVar4);
  FUN_0046dac4((void *)(*(int *)((int)this + 8) + 0xe0),5,0.0,0.0,0.0,"T.K.",0,0);
  iVar4 = (**(code **)(*param_1 + 0x10))();
  if (iVar4 == 0) {
    FUN_0045eb8b();
    *(undefined4 *)((int)this + 0x10) = 0;
    *(undefined4 *)((int)this + 8) = 0;
  }
  return 1;
}

