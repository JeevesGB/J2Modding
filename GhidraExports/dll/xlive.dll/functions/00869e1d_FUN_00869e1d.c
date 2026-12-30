// FUN_00869e1d at 00869e1d

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void FUN_00869e1d(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined1 auStack_91c [1996];
  undefined4 uStack_150;
  undefined4 local_140 [14];
  ushort local_108 [2];
  undefined4 local_104;
  undefined4 local_100;
  int local_fc;
  ushort local_f8;
  undefined4 local_f4;
  undefined4 *local_f0;
  undefined1 local_ec [8];
  char *local_e4;
  undefined1 local_e0 [22];
  undefined1 local_ca [30];
  undefined4 local_ac;
  undefined *local_a8;
  undefined1 local_88 [8];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 *local_78;
  undefined4 local_74;
  int local_70;
  int local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined1 local_50 [64];
  undefined1 local_10 [8];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_140[0] = 0;
  local_54 = param_1;
  local_60 = param_3;
  local_58 = param_4;
  local_6c = param_2;
  uStack_150 = 0x869e63;
  FUN_0086882b(auStack_91c,2000,param_3,*param_4);
  memset(local_108,0,0x80);
  FUN_008edccc(2,local_10,8);
  puVar1 = local_54;
  puVar5 = local_54 + 0x15;
  local_5c = puVar5;
  FUN_009a66fe(*(undefined4 *)(param_2 + 0x14),*(undefined2 *)(param_2 + 0x10),local_10,8,0,0,0,0,
               puVar5,0x10);
  local_78 = param_5 + 0x13c;
  *local_78 = *puVar5;
  param_5[0x13d] = puVar1[0x16];
  local_fc = 0;
  param_5[0x13e] = puVar1[0x17];
  param_5[0x13f] = puVar1[0x18];
  *local_78 = *local_5c;
  param_5[0x13d] = local_5c[1];
  param_5[0x13e] = local_5c[2];
  param_5[0x13f] = local_5c[3];
  local_80 = 0x17;
  local_7c = 0x10;
  iVar3 = FUN_00868d43(local_140,local_10,local_6c,&local_fc);
  if ((-1 < iVar3) && (iVar3 = FUN_00869332(local_140,1,&local_fc), -1 < iVar3)) {
    FUN_0086876d(local_88);
    iVar3 = FUN_008695d2(local_140,&local_80,local_88,&local_fc);
    if (-1 < iVar3) {
      if (local_fc != 0) {
        local_108[0] = local_108[0] | 0x80;
      }
      local_f0 = &local_74;
      local_74 = 0x100;
      local_f4 = 0x20;
      FUN_008edccc(2,&local_ac,4);
      FUN_0086868c(local_ca,0,&DAT_00a66438);
      FID_conflict__StringCchCopyA_12(local_50,0x40,"PC.USER@XBOX.COM");
      iVar3 = FUN_00868f74(local_140,local_ec,10,local_50,0);
      if (iVar3 == 0) {
        local_f8 = local_f8 | 0x80;
        iVar3 = FID_conflict__StringCchCopyA_12(param_5 + 0x24,0x18,"PASSPORT.NET");
        if ((-1 < iVar3) &&
           (iVar3 = FUN_00868f74(local_140,local_e0,2,"krbtgt","PASSPORT.NET"), puVar1 = local_58,
           iVar3 == 0)) {
          local_f8 = local_f8 | 0x40;
          local_e4 = "PASSPORT.NET";
          local_68 = *local_58;
          local_64 = local_60;
          local_104 = 5;
          local_100 = 10;
          local_a8 = &DAT_00a66430;
          iVar3 = FUN_00868e12(local_140,local_108,0x30,&local_68,&local_64);
          if (iVar3 == 0) {
            *puVar1 = local_68;
            puVar1 = (undefined4 *)param_5[0x14b];
            iVar3 = 0;
            if (puVar1 != (undefined4 *)0x0) {
              *param_5 = *puVar1;
              param_5[1] = puVar1[1];
              uVar6 = 0;
              piVar4 = param_5 + 2;
              do {
                local_70 = *(int *)(uVar6 + 8 + param_5[0x14b]);
                iVar2 = *(int *)(uVar6 + 0xc + param_5[0x14b]);
                if (local_70 != 0 || iVar2 != 0) {
                  *piVar4 = local_70;
                  piVar4[1] = iVar2;
                  iVar3 = iVar3 + 1;
                  piVar4 = piVar4 + 2;
                }
                uVar6 = uVar6 + 8;
              } while (uVar6 < 0x20);
            }
            param_5[iVar3 * 2 + 2] = *local_54;
            param_5[iVar3 * 2 + 3] = local_54[1];
            piVar4 = param_5 + 0x12f;
            param_5[*piVar4 + 0x130] = local_ac;
            *piVar4 = *piVar4 + 1;
            param_5[0x138] = *local_5c;
            param_5[0x139] = local_5c[1];
            param_5[0x13a] = local_5c[2];
            param_5[0x13b] = local_5c[3];
          }
        }
      }
    }
  }
  FUN_0045228a();
  return;
}

