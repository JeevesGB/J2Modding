// FUN_00942a37 at 00942a37

undefined4 FUN_00942a37(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00936e15(0x18);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = 0;
    puVar1[3] = 0xffffffff;
    puVar1[4] = 0;
    puVar1[2] = 1;
    puVar1[5] = 1;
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

