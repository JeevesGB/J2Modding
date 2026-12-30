// FUN_004a1073 at 004a1073

void FUN_004a1073(undefined4 param_1,uint *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  piVar1 = FUN_00571db0();
  puVar3 = (undefined4 *)0x0;
  puVar2 = (undefined4 *)FUN_0056e300(0x25c8,0x10,0,0,piVar1);
  if (puVar2 != (undefined4 *)0x0) {
    puVar3 = FUN_0046a417(puVar2);
  }
  iVar4 = 1;
  FUN_00463c37(param_2);
  FUN_0046b3cd(iVar4);
  FUN_0045eeec(puVar3 + 1);
  FUN_0046cdec();
  FUN_0046c195();
  FUN_0045eb8b();
  return;
}

