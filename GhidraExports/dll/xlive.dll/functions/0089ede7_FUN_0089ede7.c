// FUN_0089ede7 at 0089ede7

undefined4 __thiscall FUN_0089ede7(int param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_2c [4];
  undefined4 local_1c;
  uint local_c;
  
  if (param_2 == *(int *)(param_1 + 8)) {
    uVar2 = FUN_0093ad3d(*(undefined4 *)(param_1 + 4));
    uVar1 = FUN_009386f7(uVar2);
    FUN_0087e109(uVar1);
    *param_3 = 1;
  }
  else {
    iVar3 = *(int *)(param_1 + 0xc);
    if (param_2 == iVar3) {
      puVar5 = local_2c;
      for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      local_2c[2] = *(undefined4 *)(DAT_00a79abc + 0x58);
      local_1c = 0x10040003;
      iVar3 = FUN_008c11d3(iVar3);
      local_c = -(uint)(iVar3 != 0) & 3;
      FUN_00548521(0xfffe07d1,local_2c[2],1,local_2c,0);
    }
  }
  return 0;
}

