// FUN_00769c04 at 00769c04

undefined4 FUN_00769c04(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar2 = param_1;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  piVar3 = (int *)FUN_007699eb(param_2,&param_1);
  puVar1 = (undefined4 *)*piVar3;
  if (puVar1 == (undefined4 *)0x0) {
    *(int *)(iVar2 + 0x4c) = *(int *)(iVar2 + 0x4c) + 1;
    uVar4 = 0;
  }
  else {
    *piVar3 = puVar1[1];
    uVar4 = *puVar1;
    FUN_0076374b(puVar1);
    *(int *)(iVar2 + 0x48) = *(int *)(iVar2 + 0x48) + 1;
    *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) + -1;
    if ((0x10 < *(uint *)(iVar2 + 0xc)) &&
       ((uint)(*(int *)(iVar2 + 0x24) << 8) / *(uint *)(iVar2 + 0xc) <= *(uint *)(iVar2 + 0x20))) {
      FUN_00769970();
    }
  }
  return uVar4;
}

