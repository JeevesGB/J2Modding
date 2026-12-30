// FUN_0049da8b at 0049da8b

undefined4 FUN_0049da8b(undefined4 *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *this;
  int unaff_EDI;
  
  if (*(int *)(unaff_EDI + 0x54) != 0) {
    FUN_0041bca0();
    *(undefined4 *)(unaff_EDI + 0x54) = 0;
  }
  if (param_1 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_00401063(0x25c8,0x10,0,0,piVar1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
      this = extraout_ECX;
    }
    else {
      puVar2 = FUN_0046a417(puVar2);
      this = extraout_ECX_00;
    }
    *(undefined4 **)(unaff_EDI + 0x54) = puVar2;
    FUN_0046ad64(this,puVar2,param_1);
    if (param_2 != 0) {
      FUN_0041bca0();
    }
    uVar3 = 1;
  }
  return uVar3;
}

