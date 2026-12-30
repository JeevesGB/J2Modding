// FUN_008b4d92 at 008b4d92

undefined4 FUN_008b4d92(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00543191(4);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0x8007000e;
  }
  else {
    *puVar1 = param_2;
    uVar2 = FUN_008a39e0(param_1,L"PasswordVerificationScene.xur",puVar1,0);
  }
  return uVar2;
}

