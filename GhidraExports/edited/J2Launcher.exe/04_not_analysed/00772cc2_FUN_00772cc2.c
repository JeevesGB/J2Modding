// FUN_00772cc2 at 00772cc2

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00772cc2(uint *param_1,int param_2,int *param_3,byte *param_4,int param_5)

{
  uint *puVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int local_1c;
  uint local_18;
  int local_14;
  uint local_c;
  uint local_8;
  
  puVar4 = param_1;
  local_18 = 0xffffffff;
  uVar6 = param_1[0x16];
  uVar7 = *param_1;
  uVar5 = 0;
  local_c = param_1[0x17];
  local_8 = 0;
  local_1c = 0;
  puVar1 = param_1 + 2;
  param_1 = (uint *)uVar6;
  if ((param_5 != 0) && ((uVar7 != 0 || ((&DAT_00b29128)[*param_4 & 0x7f] != -0xe)))) {
    local_14 = 0;
    if (0 < param_5) {
      do {
        if (0x4f < (int)param_1) {
LAB_00772e92:
          uVar5 = 0xffffffff;
          goto LAB_00772e77;
        }
        bVar2 = *param_4;
        param_4 = param_4 + 1;
        bVar3 = (&DAT_00b29128)[bVar2 & 0x7f];
        if ((bVar3 | 0x13) == 0xf3) {
          if (bVar3 == 0xff) goto LAB_00772e92;
        }
        else {
          if (0x4f < (int)uVar7) {
            FUN_0076630c(s___crypto_evp_encode_c_00c85410,0x106,
                         s_n_<_(int)sizeof(ctx_>enc_data__00c85428);
          }
          *(byte *)((int)puVar1 + uVar7) = bVar2;
          uVar7 = uVar7 + 1;
          param_1 = (uint *)((int)param_1 + 1);
        }
        if (bVar2 == 0x3d) {
          if (local_18 == 0xffffffff) {
            local_18 = uVar7;
          }
          local_8 = local_8 + 1;
        }
        if ((bVar3 != 0xf1) || (param_1 = (uint *)0x0, local_c == 0)) {
          if ((bVar3 != 0xf0) || (param_1 = (uint *)0x0, local_c == 0)) {
            local_c = 0;
            if ((local_14 + 1 == param_5) && (((uVar7 & 3) == 0 || (local_8 != 0)))) {
              bVar3 = 0xf2;
              local_8 = (uint)(*(char *)((int)puVar4 + uVar7 + 7) == '=');
              if (*(char *)((int)puVar4 + uVar7 + 6) == '=') {
                local_8 = local_8 + 1;
                goto LAB_00772e09;
              }
LAB_00772e0e:
              if ((uVar7 & 3) != 0) goto LAB_00772e13;
            }
            else {
LAB_00772e09:
              if (bVar3 == 0xf2) goto LAB_00772e0e;
LAB_00772e13:
              if ((int)uVar7 < 0x40) goto LAB_00772e65;
              if (bVar3 != 0xf2) {
                local_c = 1;
              }
            }
            if ((int)uVar7 < 1) {
              local_8 = 1;
              uVar6 = 0;
LAB_00772e50:
              if ((((int)puVar4[1] <= (int)uVar6) || (local_8 == 0)) &&
                 (puVar4[1] = uVar6, (int)local_18 < 0)) {
                param_2 = param_2 + uVar6;
                goto LAB_00772e65;
              }
            }
            else {
              uVar6 = FUN_00772b86(param_2,puVar1,uVar7);
              uVar7 = 0;
              if (-1 < (int)uVar6) {
                local_1c = local_1c + (uVar6 - local_8);
                goto LAB_00772e50;
              }
            }
            uVar5 = 0;
            goto LAB_00772e77;
          }
          local_c = 0;
        }
LAB_00772e65:
        local_14 = local_14 + 1;
      } while (local_14 < param_5);
    }
    uVar5 = 1;
  }
LAB_00772e77:
  *param_3 = local_1c;
  puVar4[0x16] = (uint)param_1;
  *puVar4 = uVar7;
  puVar4[0x17] = local_c;
  return uVar5;
}

