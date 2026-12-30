// FUN_008d783e at 008d783e

void __fastcall FUN_008d783e(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  int local_e4;
  int local_e0;
  undefined4 *local_dc;
  uint local_d8;
  uint local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined1 local_c4 [132];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  byte local_c;
  undefined2 uStack_b;
  undefined1 uStack_9;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((DAT_00ab5508 != (int *)0x0) && (iVar3 = (**(code **)(*DAT_00ab5508 + 0x1c))(), iVar3 != 0)) {
    local_e0 = 0;
    iVar3 = Ordinal_1083(param_1 + 0x880,0,0);
    if (iVar3 == 0) {
      while (iVar3 = FUN_008e8774(param_1 + 0x880,&local_40,&local_d8), -1 < iVar3) {
        local_d4 = 0;
        do {
          if ((local_d8 & 1 << ((byte)local_d4 & 0x1f)) != 0) {
            iVar3 = FUN_008d619d(local_d4,local_40,local_3c,1);
            if (iVar3 == 0) {
              uVar6 = FUN_008db9dd(local_d4,local_40,local_3c,local_28,local_1c,local_18,local_14,
                                   local_24,local_20,0,0,1);
            }
            else {
              iVar3 = FUN_008e2495(local_d4,local_40,local_3c,local_1c,local_18,local_14,local_28,
                                   local_24,local_20,0,0,&local_dc,&local_c,1);
              if (iVar3 < 0) goto LAB_008d7a68;
              if (((((byte)local_28 & 5) == 1) &&
                  ((((local_c & 1) == 0 || ((local_c & 4) != 0)) &&
                   (iVar3 = FUN_008d6a7a(local_40,local_3c,0), iVar3 == 0)))) &&
                 ((local_dc[6] & 0xc0000000) == 0)) {
                local_e4 = (int)local_dc + 9;
                pcVar5 = (char *)(local_dc + 2);
                do {
                  cVar1 = *pcVar5;
                  pcVar5 = pcVar5 + 1;
                } while (cVar1 != '\0');
                FUN_008d5ef8(0,local_d4,local_dc + 2,(int)pcVar5 - local_e4,*local_dc,local_dc[1]);
              }
              FUN_005091af(0x4000001,local_d4);
              uVar6 = local_dc[6] & 0xc0000000;
            }
            if (uVar6 != 0) {
              FUN_005091af(0x200000a,0);
            }
          }
LAB_008d7a68:
          local_d4 = local_d4 + 1;
        } while (local_d4 < 4);
      }
    }
    else if (iVar3 == 0x3e3) {
      local_e0 = 1;
    }
    *(undefined4 *)(param_1 + 0x880) = 0x3e5;
    iVar3 = Ordinal_1083(param_1 + 0x8a0,0,0);
    if (iVar3 == 0) {
      while (iVar3 = FUN_008e877f(param_1 + 0x8a0,&local_d0,&local_d8), -1 < iVar3) {
        local_d4 = 0;
        do {
          if ((local_d8 & 1 << ((byte)local_d4 & 0x1f)) != 0) {
            local_10 = 0;
            local_c = 0;
            uStack_b = 0;
            uStack_9 = 0;
            iVar3 = FUN_008d619d(local_d4,local_d0,local_cc,1);
            if (iVar3 == 0) {
              uVar6 = FUN_008db9dd(local_d4,local_d0,local_cc,0,0,0xba2b4000,0x1c2b128,local_10,
                                   CONCAT13(uStack_9,CONCAT21(uStack_b,local_c)),local_c8,local_c4,2
                                  );
            }
            else {
              iVar3 = FUN_008e2495(local_d4,local_d0,local_cc,0,0xba2b4000,0x1c2b128,0,local_10,
                                   CONCAT13(uStack_9,CONCAT21(uStack_b,local_c)),local_c8,local_c4,
                                   &local_e4,&local_dc,2);
              if (iVar3 < 0) goto LAB_008d7b9a;
              FUN_005091af(0x4000001,local_d4);
              uVar6 = *(uint *)(local_e4 + 0x18) & 0xc0000000;
            }
            if (uVar6 != 0) {
              FUN_005091af(0x200000a,0);
            }
          }
LAB_008d7b9a:
          local_d4 = local_d4 + 1;
        } while (local_d4 < 4);
      }
    }
    else if (iVar3 == 0x3e3) {
      local_e0 = 1;
    }
    *(undefined4 *)(param_1 + 0x8a0) = 0x3e5;
    if (local_e0 != 0) {
      bVar2 = false;
      iVar3 = 0;
      piVar4 = (int *)(param_1 + 0x44);
      do {
        if (bVar2) goto LAB_008d78ff;
        if (*piVar4 != 0 || piVar4[1] != 0) {
          bVar2 = true;
        }
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 0x1a;
      } while (iVar3 < 4);
      if (bVar2) {
LAB_008d78ff:
        FUN_008dc7c6();
      }
    }
  }
  FUN_008d77a4();
  if (*(int *)(param_1 + 0x814) != 0) {
    FUN_008d697b();
  }
  FUN_0045228a();
  return;
}

