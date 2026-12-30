// FUN_0094f19c at 0094f19c

undefined4 FUN_0094f19c(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00936e15(0xac);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = 0;
    puVar1[0x2a] = 0;
    *(undefined2 *)(puVar1 + 2) = 0;
  }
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

