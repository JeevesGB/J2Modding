// FUN_008df60d at 008df60d

void __thiscall
FUN_008df60d(int param_1,ushort param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  wchar_t wVar2;
  short sVar3;
  wchar_t *pwVar4;
  int iVar5;
  uint *puVar6;
  short *psVar7;
  ushort uVar8;
  uint uVar9;
  ushort *puVar10;
  uint local_168;
  uint local_164;
  ushort local_160;
  ushort uStack_15e;
  undefined2 uStack_15c;
  int local_15a;
  uint local_bc;
  ushort local_b4;
  undefined2 uStack_b2;
  undefined2 uStack_b0;
  undefined4 local_ae;
  uint local_aa;
  undefined4 local_a6;
  undefined4 local_a2;
  undefined4 local_9e;
  undefined4 local_9a;
  undefined4 local_96;
  undefined2 local_92;
  wchar_t local_90;
  undefined1 local_8e [124];
  undefined2 local_12;
  int local_10;
  undefined1 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_2 < 4) {
    memset(&uStack_b2,0,0xa7);
    uStack_b2 = (undefined2)param_3;
    uStack_b0 = (undefined2)((uint)param_3 >> 0x10);
    local_ae = param_4;
    local_10 = *(int *)(param_1 + 0x2c);
    local_b4 = param_2;
    *(int *)(param_1 + 0x2c) = local_10 + 1;
    local_c = 1;
    if (param_5 != 0) {
      local_aa = *(uint *)(param_5 + 0x18) & 0x3ffffff;
      local_a6 = *(undefined4 *)(param_5 + 0x1c);
      local_a2 = *(undefined4 *)(param_5 + 0x20);
      local_9e = *(undefined4 *)(param_5 + 0x24);
      local_9a = *(undefined4 *)(param_5 + 0x28);
      local_96 = *(undefined4 *)(param_5 + 0x2c);
      local_c = *(undefined1 *)(param_5 + 0xc5);
      wcsncpy(&local_90,(wchar_t *)(param_5 + 0x44),0x3f);
      local_12 = 0;
      pwVar4 = &local_90;
      do {
        wVar2 = *pwVar4;
        pwVar4 = pwVar4 + 1;
      } while (wVar2 != L'\0');
      local_92 = (undefined2)((int)pwVar4 - (int)local_8e >> 1);
    }
    local_164 = FUN_008ddf9d(&local_b4,&local_168);
    if (local_164 == 0x800700b7) {
      iVar5 = FUN_008dbd32(local_168);
      if (iVar5 != 0) {
        *(char *)(iVar5 + 0xa8) = *(char *)(iVar5 + 0xa8) + '\x01';
        *(int *)(iVar5 + 0xa4) = local_10;
      }
    }
    else {
      if (local_164 == 0x8007006f) {
        uVar9 = *(uint *)(param_1 + 0x1c + (uint)param_2 * 4);
        local_168 = (uint)param_2;
        uVar8 = 0;
        puVar6 = (uint *)(param_1 + 0x1c);
        do {
          if (uVar9 < *puVar6) {
            local_168 = (uint)uVar8;
            uVar9 = *puVar6;
          }
          uVar8 = uVar8 + 1;
          puVar6 = puVar6 + 1;
        } while (uVar8 < 4);
        local_160 = 0;
        uVar9 = 0;
        memset(&uStack_15e,0,0xa7);
        local_164 = 0;
        if (*(int *)(param_1 + 0x14) != 0) {
          do {
            psVar7 = (short *)FUN_008dbd32(local_164);
            if (psVar7 == (short *)0x0) goto LAB_008df8cb;
            if ((*psVar7 == (short)local_168) &&
               (((CONCAT22(uStack_15c,uStack_15e) == 0 && local_15a == 0 ||
                 ((char)psVar7[0x54] == '\0')) || (*(uint *)(psVar7 + 0x52) < local_bc)))) {
              sVar3 = psVar7[0x54];
              puVar10 = &local_160;
              for (iVar5 = 0x2a; iVar5 != 0; iVar5 = iVar5 + -1) {
                *(undefined4 *)puVar10 = *(undefined4 *)psVar7;
                psVar7 = psVar7 + 2;
                puVar10 = puVar10 + 2;
              }
              *(char *)puVar10 = (char)*psVar7;
              uVar9 = local_164;
              if ((char)sVar3 == '\0') break;
            }
            local_164 = local_164 + 1;
          } while (local_164 < *(uint *)(param_1 + 0x14));
        }
        iVar5 = FUN_008dbc1d(uVar9);
        if (iVar5 < 0) goto LAB_008df8cb;
        piVar1 = (int *)(param_1 + 0x1c + (uint)local_160 * 4);
        *piVar1 = *piVar1 + -1;
        FUN_008df089(param_1,CONCAT22(uStack_15e,local_160),CONCAT22(uStack_15c,uStack_15e),
                     local_15a);
        local_164 = FUN_008ddf9d(&local_b4,0);
      }
      if ((-1 < (int)local_164) &&
         (piVar1 = (int *)(param_1 + 0x1c + (uint)param_2 * 4), *piVar1 = *piVar1 + 1, param_5 == 0)
         ) {
        FUN_008df068(param_1,CONCAT22(uStack_b2,local_b4),CONCAT22(uStack_b0,uStack_b2),local_ae);
      }
    }
  }
LAB_008df8cb:
  FUN_0045228a();
  return;
}

