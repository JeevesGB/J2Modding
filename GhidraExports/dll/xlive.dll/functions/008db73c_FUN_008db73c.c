// FUN_008db73c at 008db73c

void __fastcall FUN_008db73c(uint *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  ushort uVar8;
  undefined4 local_1bc [100];
  uint local_2c;
  int local_28;
  uint *local_24;
  LPCRITICAL_SECTION local_20;
  uint local_1c;
  int local_18;
  uint *local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_20 = (LPCRITICAL_SECTION)(param_1 + 0x99e);
  local_24 = param_1;
  EnterCriticalSection(local_20);
  local_14 = param_1 + 0x99a;
  local_8 = 0;
  do {
    puVar2 = (undefined4 *)*local_14;
    local_c = 0;
    local_10 = 0;
    local_18 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      if ((*(byte *)(puVar2 + 4) & 9) != 0) {
        iVar3 = Ordinal_1083(puVar2 + 5,0,0);
        if (iVar3 == 0x3e4) goto LAB_008db999;
        uVar5 = puVar2[4];
        if ((uVar5 & 1) == 0) {
          puVar2[4] = uVar5 & 0xfffffff3;
          iVar3 = Ordinal_1082(puVar2 + 5);
          if (-1 < iVar3) {
            *param_1 = (uint)(iVar3 != 0x15200e);
            FUN_008db64f(local_8);
            FUN_005091af(0x8200000c,0);
            puVar2[4] = puVar2[4] | 0x10;
            if ((*param_1 != 0) && ((puVar2[4] & 0x20) != 0)) {
              uVar5 = 0;
              if (*(short *)(puVar2 + 2) != 0) {
                puVar4 = puVar2 + 0xe;
                do {
                  local_1bc[uVar5 * 2] = *puVar4;
                  local_1bc[uVar5 * 2 + 1] = puVar4[1];
                  uVar5 = uVar5 + 1;
                  puVar4 = puVar4 + 0xc;
                } while (uVar5 < *(ushort *)(puVar2 + 2));
              }
              FUN_008dac3b(local_8,local_1bc,*(undefined2 *)(puVar2 + 2));
              puVar2[4] = puVar2[4] | 0x40;
            }
          }
        }
        else {
          puVar2[4] = uVar5 & 0xfffffffe;
        }
      }
      uVar8 = *(ushort *)((int)puVar2 + 10);
      if (uVar8 == 0xffff) {
LAB_008db917:
        if ((*(byte *)(puVar2 + 4) & 4) == 0) {
          if (local_c != 0) {
            puVar4 = puVar2 + 5;
            for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
              *puVar4 = 0;
              puVar4 = puVar4 + 1;
            }
            if ((local_10 & 2) == 0) {
              uVar5 = local_10 & 1;
            }
            else {
              uVar5 = 2;
            }
            iVar3 = FUN_0097a0ad(*puVar2,puVar2[1],uVar5,local_18,local_c,local_1bc,puVar2 + 5);
            if (iVar3 == 0x3e5) {
              puVar2[4] = puVar2[4] | 1;
            }
          }
          goto LAB_008db999;
        }
      }
      else if ((*(byte *)(puVar2 + 4) & 4) == 0) {
        uVar5 = (uint)uVar8;
        if (*(char *)(puVar2 + (uVar5 + 2) * 0xc) != '\0') {
          local_1c = puVar2[uVar5 * 0xc + 0x12];
          FUN_0055ab46(&local_2c);
          uVar6 = __aulldiv(local_2c + 0x45d4c000,
                            local_28 + -0x1c2b129 + (uint)(0xba2b3fff < local_2c),&DAT_00989680,0);
          if (local_1c < uVar6) {
            local_18 = puVar2[uVar5 * 0xc + 0x11];
            local_10 = puVar2[uVar5 * 0xc + 0x10];
            do {
              if (uVar8 == 0xffff) break;
              if ((local_18 == puVar2[(uint)uVar8 * 0xc + 0x11]) &&
                 (((puVar2[(uint)uVar8 * 0xc + 0x10] ^ local_10) & 3) == 0)) {
                local_1bc[local_c * 2] = puVar2[(uint)uVar8 * 0xc + 0xe];
                local_1bc[local_c * 2 + 1] = puVar2[(uint)uVar8 * 0xc + 0xf];
                local_c = local_c + 1;
                uVar1 = *(ushort *)((int)puVar2 + (uint)uVar8 * 0x30 + 0x62);
                FUN_008dadc9(puVar2,uVar8);
                uVar8 = uVar1;
              }
              else {
                uVar8 = *(ushort *)((int)puVar2 + (uint)uVar8 * 0x30 + 0x62);
              }
            } while (local_c < 0x10);
          }
        }
        goto LAB_008db917;
      }
      puVar4 = puVar2 + 5;
      for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      uVar7 = FUN_00543191(0x8a4);
      puVar2[0xc] = uVar7;
      FUN_0097a79c(*puVar2,puVar2[1],1,0x32,0,0x8a4,uVar7,puVar2 + 5);
      puVar2[4] = puVar2[4] | 8;
    }
LAB_008db999:
    local_8 = local_8 + 1;
    local_14 = local_14 + 1;
    param_1 = local_24;
    if (3 < local_8) {
      LeaveCriticalSection(local_20);
      return;
    }
  } while( true );
}

