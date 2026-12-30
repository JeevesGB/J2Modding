// FUN_0099033a at 0099033a

void __thiscall FUN_0099033a(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *local_28;
  int local_24;
  undefined4 local_20;
  undefined1 local_1c;
  undefined2 uStack_1b;
  undefined1 uStack_19;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_24 = 0;
  iVar2 = FUN_0098befa();
  if ((*(int *)(param_1 + 0x7c) != 4) && (param_2 != 0)) {
    if (iVar2 == 0) goto LAB_009904e5;
    FUN_0098feba(0x800a,param_1 + 0x74);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_3 + 0xc);
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_3 + 8);
    if ((*(int *)(param_1 + 0x74) == 0) && ((*(byte *)(param_1 + 0x58) & 0x10) == 0))
    goto LAB_009904d9;
    uVar1 = *(uint *)(param_1 + 0x58);
    if ((uVar1 & 1) == 0) {
      if ((uVar1 & 0x20) == 0) {
        memset((undefined4 *)(param_1 + 8),0,0x3c);
        goto LAB_009904ac;
      }
      puVar4 = *(undefined4 **)(param_3 + 0x14);
      puVar5 = (undefined4 *)(param_1 + 8);
      for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    else {
      if ((uVar1 & 10) == 0) {
        iVar3 = FUN_004d3adb(param_1 + 8,param_1 + 0x34);
        if (iVar3 != 0) goto LAB_009904d9;
      }
      else {
        local_20 = 0;
        local_1c = 0;
        uStack_1b = 0;
        uStack_19 = 0;
        local_18 = 0;
        uStack_14 = 0;
        uStack_10 = 0;
        uStack_c = 0;
        local_24 = FUN_0098f5a1(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),param_1,
                                param_2 + 0x50,&local_20);
        *(undefined4 *)(param_1 + 0x34) = local_18;
        *(undefined4 *)(param_1 + 0x38) = uStack_14;
        *(undefined4 *)(param_1 + 0x3c) = uStack_10;
        *(undefined4 *)(param_1 + 8) = local_20;
        *(undefined4 *)(param_1 + 0x40) = uStack_c;
        *(uint *)(param_1 + 0xc) = CONCAT13(uStack_19,CONCAT21(uStack_1b,local_1c));
      }
      local_28 = (undefined4 *)(param_1 + 8);
      FUN_004d3bb7(param_1 + 0x10);
      puVar4 = *(undefined4 **)(param_3 + 0x14);
      for (iVar3 = 0xf; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = *local_28;
        local_28 = local_28 + 1;
        puVar4 = puVar4 + 1;
      }
      FUN_004d3ac5((undefined4 *)(param_1 + 0x48),8);
      puVar4 = *(undefined4 **)(param_3 + 0x18);
      *puVar4 = *(undefined4 *)(param_1 + 0x48);
      puVar4[1] = *(undefined4 *)(param_1 + 0x4c);
LAB_009904ac:
      if (local_24 < 0) goto LAB_009904d9;
    }
    if ((*(byte *)(param_1 + 0x58) & 0x20) != 0) {
      FUN_0090b52e(1,param_1 + 8,param_1 + 0x34);
    }
  }
LAB_009904d9:
  if (iVar2 != 0) {
    FUN_0099aa63();
  }
LAB_009904e5:
  FUN_0045228a();
  return;
}

