// FUN_008c29bc at 008c29bc

void __thiscall FUN_008c29bc(int param_1,int param_2)

{
  undefined1 uVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  wchar_t *pwVar8;
  undefined8 uVar9;
  undefined4 local_180;
  short *local_17c;
  undefined4 local_178;
  undefined4 local_174;
  uint local_170;
  undefined4 local_16c;
  undefined1 local_168 [32];
  undefined8 local_148;
  undefined1 local_140 [228];
  undefined1 local_5c [84];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_16c = FUN_0088f1f8(*(undefined4 *)(param_1 + 0x30));
  psVar2 = (short *)FUN_0088f1f8(*(undefined4 *)(param_1 + 0x34));
  local_17c = psVar2;
  iVar3 = FUN_009cee92(local_16c);
  if (iVar3 == 0) {
    uVar5 = 0x44;
  }
  else {
    if ((psVar2 != (short *)0x0) && (*psVar2 != 0)) {
      memset(local_168,0,0x160);
      if (*(int *)(param_1 + 0x200) == 0) {
        uVar4 = FUN_008c07f5(local_16c);
        local_170 = uVar4;
        if (uVar4 < *(uint *)(DAT_00a7b3a0 + 0x554)) {
          iVar3 = FUN_008bd252(0x40000000);
          if ((iVar3 != 0) && (param_2 == 0)) {
            uVar5 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x7c);
            local_180 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x80);
            local_17c = (short *)FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x5a);
            uVar7 = FUN_00939ea7(*(undefined4 *)(DAT_00a7b3a0 + 0x558),0x18);
            iVar3 = FUN_00501174(*(undefined4 *)(param_1 + 4),uVar5,uVar7,2,&local_180,0,0,0);
            local_148 = CONCAT44(local_148._4_4_,(undefined4)local_148);
            if (-1 < iVar3) {
              *(undefined4 *)(param_1 + 0x1fc) = 2;
              local_148 = CONCAT44(local_148._4_4_,(undefined4)local_148);
            }
            goto LAB_008c2d7f;
          }
          uVar5 = FUN_008bd2ac(uVar4);
          *(undefined4 *)(param_1 + 0x200) = uVar5;
          iVar3 = FUN_0095324e(*(undefined4 *)(param_1 + 0x34));
          if (iVar3 == 0) goto LAB_008c2b7e;
          uVar9 = FUN_008c03e0();
          iVar3 = FUN_008c1f11(uVar9);
          local_148 = CONCAT44(local_148._4_4_,(undefined4)local_148);
          if (iVar3 < 0) goto LAB_008c2d7f;
          iVar3 = FUN_008c1020(local_16c);
          local_148 = CONCAT44(local_148._4_4_,(undefined4)local_148);
          if (iVar3 < 0) goto LAB_008c2d7f;
          iVar3 = FUN_008c1077(local_16c);
        }
        else {
          iVar3 = FUN_008bd252(0x40000000);
          if (iVar3 != 0) {
            uVar5 = *(undefined4 *)(DAT_00a7b3a0 + 0x58);
            iVar3 = FUN_0053bf9c(uVar5);
            if (iVar3 == 1) {
              local_178 = 0;
              local_174 = 0;
              iVar3 = FUN_0053bdeb(uVar5,1,&local_178);
              if (iVar3 < 0) goto LAB_008c2d7f;
              local_170 = FUN_008bd2bd(local_178,local_174);
              if (local_170 < *(uint *)(DAT_00a7b3a0 + 0x554)) {
                uVar5 = FUN_008bd2ac(local_170);
                *(undefined4 *)(param_1 + 0x200) = uVar5;
                iVar3 = FUN_008c1f11(local_178,local_174);
              }
              goto LAB_008c2b80;
            }
          }
LAB_008c2b7e:
          iVar3 = 0;
        }
LAB_008c2b80:
        local_148 = CONCAT44(local_148._4_4_,(undefined4)local_148);
        if (iVar3 < 0) goto LAB_008c2d7f;
        if (*(int *)(param_1 + 0x200) == 0) {
          local_170 = *(uint *)(DAT_00a7b3a0 + 0x554);
        }
        FUN_008d47c7(local_170);
        uVar5 = FUN_0093ad3d(*(undefined4 *)(param_1 + 4));
        uVar1 = *(undefined1 *)(DAT_00a7b3a0 + 0x22c);
        local_174 = CONCAT31(local_174._1_3_,uVar1);
        FUN_0093accb(uVar5,local_174);
        FUN_008c09b9(uVar1);
        FUN_008bd3bf(*(undefined4 *)(*(int *)(param_1 + 0x204) + 0x10),local_170);
      }
      else {
        iVar3 = 0;
      }
      local_148 = CONCAT44(local_148._4_4_,(undefined4)local_148);
      if (-1 < iVar3) {
        iVar3 = FID_conflict__StringCchCopyW_12(local_140,0x72,local_16c);
        local_148 = CONCAT44(local_148._4_4_,(undefined4)local_148);
        if (-1 < iVar3) {
          iVar6 = FUN_0095324e(*(undefined4 *)(param_1 + 0x34));
          if (iVar6 != 0) {
            iVar3 = FID_conflict__StringCchCopyW_12(local_5c,0x20,local_17c);
          }
          local_148 = CONCAT44(local_148._4_4_,(undefined4)local_148);
          if (-1 < iVar3) {
            iVar3 = FUN_008c1f42(local_168);
            if (-1 < iVar3) {
              if (*(int *)(param_1 + 0x200) != 0) {
                local_148 = FUN_008c03e0();
                uVar5 = FUN_008c03cb();
                iVar3 = FID_conflict__StringCchCopyW_12(local_168,0x10,uVar5);
              }
              if (-1 < iVar3) {
                iVar3 = FUN_008be74e(local_168);
                if (-1 < iVar3) {
                  iVar3 = FUN_008c3a5b();
                  pwVar8 = L"wait.xur";
                  if (iVar3 == 0) {
                    pwVar8 = L"status.xur";
                  }
                  FUN_008c0b07(param_1 + 4,pwVar8);
                }
              }
            }
          }
        }
      }
      goto LAB_008c2d7f;
    }
    uVar5 = 0x45;
  }
  FUN_008c20a3(uVar5);
LAB_008c2d7f:
  FUN_0045228a();
  return;
}

