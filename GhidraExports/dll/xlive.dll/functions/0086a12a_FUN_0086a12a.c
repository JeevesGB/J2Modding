// FUN_0086a12a at 0086a12a

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void FUN_0086a12a(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  uint uVar5;
  undefined1 auStack_920 [1996];
  undefined4 uStack_154;
  undefined4 local_144 [14];
  ushort local_10c [2];
  undefined4 local_108;
  undefined4 local_104;
  int local_100;
  ushort local_fc;
  undefined4 local_f8;
  undefined4 *local_f4;
  undefined1 local_f0 [8];
  undefined4 *local_e8;
  undefined1 local_e4 [22];
  undefined1 local_ce [30];
  undefined4 local_b0;
  undefined *local_ac;
  undefined1 local_8c [8];
  undefined4 local_84;
  undefined4 local_80;
  undefined4 *local_7c;
  undefined4 *local_78;
  int local_74;
  undefined4 local_70;
  undefined4 *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 *local_4c;
  char local_48 [63];
  undefined1 local_9;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_144[0] = 0;
  local_70 = param_3;
  local_50 = param_4;
  local_4c = param_5;
  local_78 = param_2;
  uStack_154 = 0x86a170;
  FUN_0086882b(auStack_920,2000,param_4,*param_5);
  memset(local_10c,0,0x80);
  local_6c = param_2 + 0x15;
  local_64 = 0x17;
  local_60 = 0x10;
  local_100 = 0;
  local_5c = local_6c;
  if (param_6[0x14b] == 0) {
    param_6[0x13c] = *local_6c;
    param_6[0x13d] = param_2[0x16];
    param_6[0x13e] = param_2[0x17];
    param_6[0x13f] = param_2[0x18];
    param_2 = local_78;
  }
  else {
    FUN_00868500(&local_64,param_6[0x14b],param_6 + 0x13c);
    iVar2 = FUN_008693d2(local_144,param_6[0x14b],&local_100);
    if (iVar2 < 0) goto LAB_0086a4f1;
  }
  local_7c = param_6 + 0x13c;
  local_84 = 0x17;
  local_80 = 0x10;
  iVar2 = FUN_00869332(local_144,1,&local_100);
  if (-1 < iVar2) {
    FUN_0086876d(local_8c);
    iVar2 = FUN_008695d2(local_144,&local_84,local_8c,&local_100);
    if ((((-1 < iVar2) &&
         (iVar2 = FUN_00868c36(local_144,&local_64,local_b0,local_70,&local_100), -1 < iVar2)) &&
        (iVar2 = FUN_00868a4f(local_144,param_2 + 4,&local_64,&local_100), -1 < iVar2)) &&
       ((param_6[0x140] == 0 ||
        (iVar2 = FUN_00868bc8(local_144,param_6[0x140],param_6 + 0x141,&local_100), -1 < iVar2)))) {
      if (local_100 != 0) {
        local_10c[0] = local_10c[0] | 0x80;
      }
      local_f4 = &local_68;
      local_68 = 0x100;
      local_f8 = 0x20;
      FUN_008edccc(2,&local_b0,4);
      FUN_0086868c(local_ce,0,&DAT_00a66438);
      if (*(char *)(param_2 + 10) == '\0') {
        iVar2 = FID_conflict__StringCchCopyA_12(local_48,0x40,param_2 + 4);
        if (iVar2 < 0) goto LAB_0086a4f1;
      }
      else {
        _snprintf(local_48,0x40,"%s@%s",param_2 + 4,param_2 + 10);
        local_9 = 0;
      }
      while (pcVar3 = strchr(local_48,0x20), pcVar3 != (char *)0x0) {
        *pcVar3 = '_';
      }
      iVar2 = FUN_00868f74(local_144,local_f0,10,local_48,0);
      if (iVar2 == 0) {
        local_fc = local_fc | 0x80;
        pcVar3 = "XBOX.COM";
        if (param_1 == 0) {
          pcVar3 = (char *)(param_2 + 0xf);
        }
        iVar2 = FID_conflict__StringCchCopyA_12(param_6 + 0x24,0x18,pcVar3);
        if ((-1 < iVar2) &&
           (iVar2 = FUN_00868f74(local_144,local_e4,2,"krbtgt",pcVar3), puVar1 = local_4c,
           iVar2 == 0)) {
          local_fc = local_fc | 0x40;
          local_e8 = param_2 + 0xf;
          local_58 = *local_4c;
          local_54 = local_50;
          local_108 = 5;
          local_104 = 10;
          local_ac = &DAT_00a66430;
          iVar2 = FUN_00868e12(local_144,local_10c,0x30,&local_58,&local_54);
          if (iVar2 == 0) {
            *puVar1 = local_58;
            puVar1 = (undefined4 *)param_6[0x14b];
            local_4c = (undefined4 *)0x0;
            if (puVar1 != (undefined4 *)0x0) {
              *param_6 = *puVar1;
              param_6[1] = puVar1[1];
              uVar5 = 0;
              piVar4 = param_6 + 2;
              do {
                local_74 = *(int *)(param_6[0x14b] + 8 + uVar5);
                iVar2 = *(int *)(param_6[0x14b] + 0xc + uVar5);
                if (local_74 != 0 || iVar2 != 0) {
                  local_4c = (undefined4 *)((int)local_4c + 1);
                  *piVar4 = local_74;
                  piVar4[1] = iVar2;
                  piVar4 = piVar4 + 2;
                }
                uVar5 = uVar5 + 8;
              } while (uVar5 < 0x20);
            }
            if (param_1 == 0) {
              param_6[(int)local_4c * 2 + 2] = *param_2;
              param_6[(int)local_4c * 2 + 3] = param_2[1];
            }
            piVar4 = param_6 + 0x12f;
            param_6[*piVar4 + 0x130] = local_b0;
            *piVar4 = *piVar4 + 1;
            param_6[0x138] = *local_6c;
            param_6[0x139] = local_6c[1];
            param_6[0x13a] = local_6c[2];
            param_6[0x13b] = local_6c[3];
          }
        }
      }
    }
  }
LAB_0086a4f1:
  FUN_0045228a();
  return;
}

