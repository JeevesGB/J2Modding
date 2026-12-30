// FUN_004ae92b at 004ae92b

undefined4 __thiscall FUN_004ae92b(void *this,int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(0x25cc,0x10,0,0,piVar1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_0046a417(puVar2);
  }
  *(undefined4 **)((int)this + 8) = puVar2;
  iVar4 = 1;
  puVar3 = (uint *)(**(code **)(*param_1 + 4))();
  FUN_00463c37(puVar3);
  FUN_0046b3cd(iVar4);
  return 1;
}

