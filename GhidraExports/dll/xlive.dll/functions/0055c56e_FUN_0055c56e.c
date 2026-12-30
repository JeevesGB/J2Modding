// FUN_0055c56e at 0055c56e

void __thiscall FUN_0055c56e(int param_1,int param_2,ushort param_3)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  short *psVar4;
  int *piVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined1 local_138 [16];
  int local_128;
  int local_124;
  uint local_120;
  uint local_11c;
  int local_118 [4];
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_124 = param_1;
  if (((param_2 != 0) && (param_3 != 0)) && (param_3 != 0)) {
    psVar4 = (short *)(param_2 + 0x28);
    local_120 = (uint)param_3;
    do {
      if (*psVar4 != -1) {
        piVar2 = (int *)FUN_00539010(local_138,*(undefined4 *)(psVar4 + -0xe),
                                     *(undefined4 *)(psVar4 + -0xc));
        local_11c = 0;
        local_118[0] = *piVar2;
        local_118[1] = piVar2[1];
        local_118[2] = piVar2[2];
        local_118[3] = piVar2[3];
        if (*(ushort *)(local_124 + 0x3c) != 0) {
          local_128 = *(int *)(local_124 + 0x38);
          do {
            iVar3 = 4;
            bVar6 = true;
            piVar2 = (int *)(local_128 + 0x54 + (local_11c & 0xffff) * 0x278);
            piVar5 = local_118;
            do {
              if (iVar3 == 0) break;
              iVar3 = iVar3 + -1;
              bVar6 = *piVar2 == *piVar5;
              piVar2 = piVar2 + 1;
              piVar5 = piVar5 + 1;
            } while (bVar6);
            if (bVar6) {
              iVar3 = *(int *)((local_11c & 0xffff) * 0x278 + 0x2c + local_128);
              if ((iVar3 != 9) && (iVar3 != 2)) {
                sVar1 = *psVar4;
                if (sVar1 == 1) {
                  uVar7 = 0x24;
                }
                else if (sVar1 == 3) {
                  uVar7 = 0x40;
                }
                else if (sVar1 == 4) {
                  uVar7 = 0x41;
                }
                else {
                  uVar7 = 0x20;
                }
                FUN_004d9674(local_108,0x80,L"%s - %s",*(undefined4 *)(psVar4 + 3),
                             *(undefined4 *)(psVar4 + 1));
                FUN_00508629(uVar7,0,1,local_108,*psVar4,0);
              }
              break;
            }
            local_11c = local_11c + 1;
          } while ((ushort)local_11c < *(ushort *)(local_124 + 0x3c));
        }
      }
      psVar4 = psVar4 + 0x19;
      local_120 = local_120 - 1;
    } while (local_120 != 0);
    local_120 = 0;
  }
  FUN_0045228a();
  return;
}

