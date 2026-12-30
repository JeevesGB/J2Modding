// FUN_00874260 at 00874260

void __fastcall FUN_00874260(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  undefined1 local_c [8];
  
  puVar3 = (undefined4 *)FUN_00872bca(local_c);
  uVar1 = *puVar3;
  uVar2 = puVar3[1];
  puVar3 = (undefined4 *)FUN_00872bb0(local_14);
  FUN_008738ce(local_1c,*puVar3,puVar3[1],uVar1,uVar2);
  FUN_005431b5(*(undefined4 *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}

