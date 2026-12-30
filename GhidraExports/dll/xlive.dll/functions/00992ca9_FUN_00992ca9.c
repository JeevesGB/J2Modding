// FUN_00992ca9 at 00992ca9

undefined4 FUN_00992ca9(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  puVar3 = param_1;
  if ((uint)param_1[1] < 0xffff) {
    puVar1 = param_1 + 1;
    puVar2 = param_1 + 2;
    param_1 = (undefined4 *)0x4064000f;
    FUN_0098b434(*puVar3,*(undefined2 *)puVar1,*puVar2,1,&param_1);
    uVar4 = 0;
  }
  else {
    uVar4 = 0x80070057;
  }
  return uVar4;
}

