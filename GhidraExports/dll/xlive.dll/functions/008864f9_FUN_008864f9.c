// FUN_008864f9 at 008864f9

void __thiscall FUN_008864f9(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_cb4;
  int local_cb0;
  uint local_cac;
  short local_ca8;
  undefined1 local_ca6 [3198];
  WCHAR local_28 [6];
  int local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_2 == param_1 + 0x88) {
    FUN_008859d2(1);
    if (*(int *)(param_1 + 0x104) == 0) {
      (**(code **)(**(int **)(param_1 + 0x2240) + 0x24))();
    }
    else {
      FUN_0087987a(0);
    }
  }
  else if (param_2 == param_1 + 0x38) {
    local_cb0 = *(int *)(param_1 + 0x80);
    if (*(int *)(param_1 + 0xfc) == 0) {
      local_cac = 0;
      if (*(int *)(param_1 + 0x7c) != 0) {
        iVar4 = 0;
        do {
          piVar2 = (int *)(*(int *)(local_cb0 + 4) + iVar4);
          if (*piVar2 == 0 && piVar2[1] == 0) {
            FUN_008859d2(1);
            FUN_00557018(*(undefined4 *)(param_1 + 0x20),1);
            FUN_00942c3e(*(undefined4 *)(param_1 + 0x34),0);
            *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(param_1 + 0x110 + local_cac * 8);
            *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x114 + local_cac * 8);
            *(undefined4 *)(param_1 + 0xf8) = 2;
            local_cb4 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x9a);
            local_cb0 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x54);
            uVar1 = FUN_0088f1f8(*(undefined4 *)(param_1 + 0x2c));
            FUN_00501174(*(undefined4 *)(param_1 + 4),uVar1,local_cb0,1,&local_cb4,0,0,1);
            goto LAB_0088681e;
          }
          MultiByteToWideChar(0,0,(LPCSTR)(piVar2 + 2),-1,local_28,0x10);
          iVar3 = FUN_00885f16(*(undefined4 *)(*(int *)(local_cb0 + 4) + iVar4),
                               *(undefined4 *)(*(int *)(local_cb0 + 4) + 4 + iVar4),local_28,0,
                               &local_cb4);
          if (-1 < iVar3) {
            FUN_00885043(local_cb4,1);
          }
          local_cac = local_cac + 1;
          iVar4 = iVar4 + 0x18;
        } while (local_cac < *(uint *)(param_1 + 0x7c));
      }
      local_1c = param_1 + 0x88;
      local_18 = param_1 + 0x430;
      local_14 = FUN_0088f1f8(*(undefined4 *)(param_1 + 0x24));
      iVar4 = *(int *)(param_1 + 0x2244);
      if (iVar4 == 0) {
        local_10 = 0;
        local_c = 0;
      }
      else {
        local_10 = iVar4 + 8;
        local_c = *(undefined4 *)(iVar4 + 4);
      }
      (**(code **)(**(int **)(param_1 + 0x2240) + 0x20))(&local_1c);
    }
    else {
      local_ca8 = 0;
      memset(local_ca6,0,0xc7e);
      uVar1 = FUN_0088f1f8(*(undefined4 *)(param_1 + 0x28));
      FID_conflict__StringCchCopyW_12(&local_ca8,0x640,uVar1);
      local_cac = 0;
      if (*(int *)(param_1 + 0x7c) != 0) {
        iVar4 = 0;
        do {
          piVar2 = (int *)(*(int *)(local_cb0 + 4) + iVar4);
          if (*piVar2 != 0 || piVar2[1] != 0) {
            MultiByteToWideChar(0,0,(LPCSTR)(piVar2 + 2),-1,local_28,0x10);
            iVar3 = FUN_00885f16(*(undefined4 *)(*(int *)(local_cb0 + 4) + iVar4),
                                 *(undefined4 *)(*(int *)(local_cb0 + 4) + 4 + iVar4),local_28,0,
                                 &local_cb4);
            if (-1 < iVar3) {
              if (local_ca8 != 0) {
                iVar3 = _StringCchCatA_12(&local_ca8,0x640,PTR_DAT_00a693a4);
              }
              if (-1 < iVar3) {
                _StringCchCatA_12(&local_ca8,0x640,local_cb4 + 8);
              }
            }
          }
          local_cac = local_cac + 1;
          iVar4 = iVar4 + 0x18;
        } while (local_cac < *(uint *)(param_1 + 0x7c));
      }
      *(undefined4 *)(param_1 + 0xfc) = 0;
      FUN_00883e75(*(undefined4 *)(param_1 + 0x28),&local_ca8);
      if (*(int *)(param_1 + 0x108) == 0) {
        FUN_008859d2(1);
        FUN_00942c3e(*(undefined4 *)(param_1 + 0x34),0);
      }
    }
  }
LAB_0088681e:
  FUN_0045228a();
  return;
}

