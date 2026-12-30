// FUN_008e4823 at 008e4823

undefined4 __fastcall FUN_008e4823(int *param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined4 local_64 [2];
  undefined4 local_5c;
  uint local_58;
  uint auStack_54 [7];
  uint local_38;
  uint auStack_34 [3];
  int *local_28;
  uint local_24;
  uint *local_20;
  uint local_1c;
  uint local_18;
  int *local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  local_28 = param_1 + 0x2d4b;
  local_c = 0;
  local_18 = 0;
  local_14 = param_1;
  do {
    puVar2 = (uint *)*local_28;
    uVar6 = 0;
    local_8 = 0;
    if ((puVar2 != (uint *)0x0) && (puVar2[9] == 0)) {
      memset(local_64,0,0x3c);
      local_58 = 0xf;
      local_64[0] = 1;
      local_5c = 8;
      auStack_54[3] = 0x1f;
      local_38 = 0x2f;
      FUN_0090b4d7(local_c,local_64,0xf);
      local_10 = local_58 & 0xffffff00;
      if (puVar2[0xb] < local_10) {
        uVar6 = local_10 - puVar2[0xb] >> 8;
      }
      local_24 = local_38 & 0xffffff00;
      if (puVar2[0xc] < local_24) {
        local_8 = local_24 - puVar2[0xc] >> 8;
      }
      if ((*puVar2 & 4) == 0) {
        if ((uVar6 < 4) && (local_8 < 4)) {
          if ((uVar6 != 0) && ((byte)puVar2[10] + uVar6 < 4)) {
            puVar2[0xd] = 0;
            puVar2[0xe] = 0;
            puVar2[0xf] = 0;
            puVar2[0x10] = 0;
            puVar2[0x11] = 0;
            puVar2[0x12] = 0;
            uVar5 = 0;
            puVar3 = puVar2 + uVar6 + 0xf;
            do {
              if (uVar5 < uVar6) {
                puVar3[-3] = auStack_54[uVar5];
                *puVar3 = auStack_54[uVar5 + 4];
                *(char *)(puVar2 + 10) = (char)puVar2[10] + '\x01';
              }
              uVar5 = uVar5 + 1;
              puVar3 = puVar3 + -1;
            } while (uVar5 < 3);
            puVar2[0xb] = local_10;
          }
          if ((local_8 != 0) && (*(byte *)((int)puVar2 + 0x29) + local_8 < 4)) {
            puVar2[0x13] = 0;
            puVar2[0x14] = 0;
            puVar2[0x15] = 0;
            local_20 = puVar2 + local_8 + 0x12;
            uVar6 = 0;
            do {
              if (uVar6 < local_8) {
                local_1c = 0;
                if ((char)puVar2[10] != '\0') {
                  puVar3 = puVar2 + 0xd;
                  do {
                    if (*puVar3 == auStack_54[uVar6 + 8]) {
                      *puVar2 = *puVar2 | 4;
                      goto LAB_008e4a41;
                    }
                    local_1c = local_1c + 1;
                    puVar3 = puVar3 + 1;
                  } while (local_1c < (byte)puVar2[10]);
                }
                *local_20 = auStack_54[uVar6 + 8];
                *(char *)((int)puVar2 + 0x29) = *(char *)((int)puVar2 + 0x29) + '\x01';
              }
              local_20 = local_20 + -1;
              uVar6 = uVar6 + 1;
            } while (uVar6 < 3);
            puVar2[0xc] = local_24;
          }
          if (*(char *)((int)puVar2 + 0x29) != '\0') {
            lpCriticalSection = (LPCRITICAL_SECTION)(local_14 + 1);
            EnterCriticalSection(lpCriticalSection);
            local_20 = (uint *)0x0;
            if (*(char *)((int)puVar2 + 0x29) != '\0') {
              puVar3 = puVar2 + 0x13;
              do {
                FUN_008e46f7(local_c,*puVar3);
                local_20 = (uint *)((int)local_20 + 1);
                puVar3 = puVar3 + 1;
              } while (local_20 < (uint *)(uint)*(byte *)((int)puVar2 + 0x29));
            }
            *(undefined1 *)((int)puVar2 + 0x29) = 0;
            LeaveCriticalSection(lpCriticalSection);
          }
          if (((char)puVar2[10] != '\0') && (iVar4 = FUN_00543057(0,0x5c,puVar2 + 9), -1 < iVar4)) {
            puVar3 = puVar2 + 2;
            for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
              *puVar3 = 0;
              puVar3 = puVar3 + 1;
            }
            puVar1 = (undefined4 *)(*local_14 + 0x270 + local_18);
            iVar4 = FUN_00981804(*puVar1,puVar1[1],puVar2[0xd],0x5c,puVar2[9],puVar2 + 2);
            if (iVar4 == 0x3e5) {
              iVar4 = 0;
            }
            if (iVar4 == 0) {
              puVar2[1] = 1;
            }
            else {
              FUN_005430c2(puVar2[9]);
              puVar2[9] = 0;
            }
          }
        }
        else {
          *puVar2 = *puVar2 | 4;
        }
      }
LAB_008e4a41:
      if ((*puVar2 & 4) != 0) {
        if (local_10 != 0) {
          puVar2[0xb] = local_10;
        }
        if (local_24 != 0) {
          puVar2[0xc] = local_24;
        }
        FUN_008e477f(local_c);
      }
    }
    local_18 = local_18 + 0x168;
    local_c = local_c + 1;
    local_28 = local_28 + 1;
    if (0x59f < local_18) {
      return 0;
    }
  } while( true );
}

