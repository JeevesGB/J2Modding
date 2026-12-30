// FUN_0055fbc8 at 0055fbc8

void FUN_0055fbc8(char *param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  long lVar5;
  byte *pbVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  char *_Str;
  byte local_190 [4];
  int local_18c;
  byte local_188 [116];
  uint local_114;
  uint local_110;
  uint local_10c;
  char local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_190[0] = 0;
  local_190[1] = 0;
  local_190[2] = 0;
  local_190[3] = 0;
  memset(&local_18c,0,0x78);
  local_110 = 0;
  local_10c = 0;
  _Str = local_108;
  if (param_1 != (char *)0x0) {
    pcVar4 = param_1;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (pcVar4 + (1 - (int)(param_1 + 1)) < (char *)0x101) {
      memcpy(local_108,param_1,(size_t)(pcVar4 + (1 - (int)(param_1 + 1))));
      pcVar4 = local_108;
      if (local_108[0] != '\0') {
        do {
          if (0x1e < local_110) break;
          if ((byte)(*pcVar4 - 0x30U) < 10) {
            local_10c = local_10c + 1;
          }
          else {
            if ((10 < local_10c) || (*pcVar4 != '.')) goto LAB_0055fe73;
            *pcVar4 = '\0';
            lVar5 = atol(_Str);
            uVar3 = local_110;
            local_110 = local_110 + 1;
            local_10c = 0;
            *(long *)(local_190 + uVar3 * 4) = lVar5;
            *pcVar4 = '.';
            _Str = pcVar4 + 1;
          }
          pcVar4 = pcVar4 + 1;
        } while (*pcVar4 != '\0');
        if (_Str != pcVar4) {
          lVar5 = atol(_Str);
          uVar3 = local_110;
          local_110 = local_110 + 1;
          *(long *)(local_190 + uVar3 * 4) = lVar5;
        }
        if ((((1 < local_110) && (local_18c < 0x28)) && (local_18c * 0x28 < 0x80)) && (2 < *param_2)
           ) {
          *(undefined1 *)param_2[1] = 6;
          *(byte *)(param_2[1] + 2) = local_190[0] * '(' + (char)local_18c;
          pbVar6 = (byte *)(param_2[1] + 3);
          local_10c = 1;
          local_114 = 2;
          if (2 < local_110) {
            do {
              if (*param_2 - 5 <= local_10c) break;
              iVar2 = *(int *)(local_190 + local_114 * 4);
              if (iVar2 < 0) goto LAB_0055fe73;
              bVar7 = local_190[local_114 * 4];
              if (iVar2 < 0x80) {
                *pbVar6 = bVar7;
                pbVar6 = pbVar6 + 1;
                local_10c = local_10c + 1;
              }
              else {
                bVar7 = bVar7 & 0x7f;
                bVar8 = (byte)(iVar2 >> 7);
                if (iVar2 < 0x4000) {
                  *pbVar6 = bVar8 | 0x80;
                  pbVar6[1] = bVar7;
                  pbVar6 = pbVar6 + 2;
                  local_10c = local_10c + 2;
                }
                else {
                  bVar9 = (byte)(iVar2 >> 0xe);
                  if (iVar2 < 0x200000) {
                    *pbVar6 = bVar9 | 0x80;
                    pbVar6[1] = bVar8 | 0x80;
                    pbVar6[2] = bVar7;
                    pbVar6 = pbVar6 + 3;
                    local_10c = local_10c + 3;
                  }
                  else {
                    bVar10 = (byte)(iVar2 >> 0x15);
                    if (iVar2 < 0x10000000) {
                      *pbVar6 = bVar10 | 0x80;
                      pbVar6[1] = bVar9 | 0x80;
                      pbVar6[2] = bVar8 | 0x80;
                      pbVar6[3] = bVar7;
                      pbVar6 = pbVar6 + 4;
                      local_10c = local_10c + 4;
                    }
                    else {
                      *pbVar6 = (byte)(iVar2 >> 0x1c) | 0x80;
                      pbVar6[1] = bVar10 | 0x80;
                      pbVar6[2] = bVar9 | 0x80;
                      pbVar6[3] = bVar8 | 0x80;
                      pbVar6[4] = bVar7;
                      pbVar6 = pbVar6 + 5;
                      local_10c = local_10c + 5;
                    }
                  }
                }
              }
              local_114 = local_114 + 1;
            } while (local_114 < local_110);
            if (0x7f < local_10c) goto LAB_0055fe73;
          }
          *param_2 = local_10c + 2;
          *(char *)(param_2[1] + 1) = (char)local_10c;
        }
      }
    }
  }
LAB_0055fe73:
  FUN_0045228a();
  return;
}

