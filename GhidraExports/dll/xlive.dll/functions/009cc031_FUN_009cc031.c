// FUN_009cc031 at 009cc031

undefined4 __thiscall FUN_009cc031(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)*param_2;
  uVar3 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = FUN_00883e75(*(undefined4 *)(param_1 + 4),*puVar1);
    puVar2 = (undefined4 *)puVar1[2];
    *(undefined4 **)(param_1 + 0xc) = puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0xfffffff;
    }
    FUN_008aed96(puVar1[1]);
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x2c) = *(undefined1 *)(puVar1 + 3);
    FUN_005431b5(puVar1);
  }
  return uVar3;
}

