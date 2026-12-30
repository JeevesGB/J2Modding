// FUN_00869332 at 00869332

undefined4 FUN_00869332(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 **local_8;
  
  puVar1 = (undefined4 *)FUN_0086886f(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    local_8 = (undefined4 **)0x0;
    if (param_2 == 0) {
      local_c = 0;
    }
    else {
      local_8 = &local_1c;
      local_1c = &local_14;
      local_c = 0x10080;
      local_18 = 0xd;
      local_14 = 0;
      local_10 = 0xe;
    }
    iVar2 = FUN_00868e12(param_1,&local_c,0x1c,puVar1 + 2,puVar1 + 3);
    if (iVar2 == 0) {
      puVar1[1] = 0x83;
      piVar3 = (int *)*param_3;
      if (piVar3 == (int *)0x0) {
        *param_3 = puVar1;
      }
      else {
        for (; *piVar3 != 0; piVar3 = (int *)*piVar3) {
        }
        *piVar3 = (int)puVar1;
      }
      *puVar1 = 0;
      return 0;
    }
  }
  return 0xc000009a;
}

