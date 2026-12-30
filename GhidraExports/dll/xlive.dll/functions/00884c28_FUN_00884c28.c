// FUN_00884c28 at 00884c28

void __fastcall FUN_00884c28(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  FUN_0087ff0c(param_1,FUN_00884bb3,FUN_00883f0c);
  local_48 = 0;
  iVar2 = FUN_00938ce7(*(undefined4 *)(param_1 + 4),&local_48);
  if ((((-1 < iVar2) && (iVar2 = FUN_0093e5b3(local_48,param_1 + 8), uVar1 = local_48, -1 < iVar2))
      && (iVar3 = FUN_00939082(local_48,PTR_u_text_recentplayers_00a6934c,param_1 + 0x10),
         -1 < iVar3)) &&
     ((iVar3 = FUN_00939082(uVar1,PTR_u_label_noplayers_00a69350,param_1 + 0x14), -1 < iVar3 &&
      (iVar3 = FUN_00939082(uVar1,PTR_u_ProgressAnimation_00a69354,param_1 + 0x18), -1 < iVar3)))) {
    iVar3 = FUN_00509157(2,0,4);
    *(int *)(param_1 + 0xc) = iVar3;
    if (-1 < (int)((-(uint)(iVar3 != 0) & 0x7fffbffb) + 0x80004005)) {
      uVar4 = FUN_00884950();
      if (uVar4 == 0) {
        FUN_008af695(*(undefined4 *)(param_1 + 4),0);
        FUN_0094a43a(*(undefined4 *)(param_1 + 4),1000,10);
        uVar4 = FUN_00883e41(*(undefined4 *)(param_1 + 4));
        *(uint *)(param_1 + 0xe74) = uVar4;
        iVar3 = FUN_00543191(-(uint)((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) |
                             (uint)((ulonglong)uVar4 * 4));
        *(int *)(param_1 + 0xe70) = iVar3;
        if (iVar3 != 0) goto LAB_00884d5e;
        uVar4 = 0x8007000e;
      }
      else if (0 < (int)uVar4) {
        uVar4 = uVar4 & 0xffff | 0x80070000;
      }
      FUN_0087987a(uVar4);
    }
  }
LAB_00884d5e:
  iVar3 = FUN_00980e98(*(undefined1 *)(DAT_00a7900c + 0x6b8),&local_44);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0x1c) = local_44;
    *(undefined4 *)(param_1 + 0x20) = local_40;
  }
  else {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  FUN_0045228a(iVar2);
  return;
}

