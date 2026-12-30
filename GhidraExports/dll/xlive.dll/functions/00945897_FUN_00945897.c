// FUN_00945897 at 00945897

undefined4 FUN_00945897(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00936e15(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0x8007000e;
  }
  else {
    *puVar1 = param_1;
    *param_2 = (int)puVar1;
    uVar2 = 0;
  }
  return uVar2;
}

