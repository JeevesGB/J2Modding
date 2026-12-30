// FUN_0086a508 at 0086a508

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void FUN_0086a508(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  void *_Dst;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 *puVar6;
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
  undefined4 *local_e4;
  undefined1 local_e0 [22];
  undefined1 local_ca [30];
  undefined4 local_ac;
  undefined *local_a8;
  undefined1 local_88 [8];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 local_70;
  int local_6c;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 *local_5c;
  undefined4 local_58;
  undefined4 *local_54;
  char local_50 [63];
  undefined1 local_11;
  undefined1 local_10 [8];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_140[0] = 0;
  local_54 = param_1;
  local_58 = param_3;
  local_5c = param_4;
  local_68 = param_2;
  uStack_150 = 0x86a54e;
  FUN_0086882b(auStack_91c,2000,param_3,*param_4);
  memset(local_108,0,0x80);
  FUN_008edccc(2,local_10,8);
  puVar2 = local_54;
  puVar6 = local_54 + 0x15;
  local_74 = puVar6;
  FUN_009a66fe(*(undefined4 *)(param_2 + 0x14),*(undefined2 *)(param_2 + 0x10),local_10,8,0,0,0,0,
               puVar6,0x10);
  param_5[0x13c] = *puVar6;
  param_5[0x13d] = puVar2[0x16];
  param_5[0x13e] = puVar2[0x17];
  param_5[0x13f] = puVar2[0x18];
  local_80 = 0x17;
  local_7c = 0x10;
  local_fc = 0;
  local_78 = puVar6;
  _Dst = (void *)FUN_0086886f(0x27);
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,0x27);
    iVar3 = FUN_00505161(_Dst);
    if (-1 < iVar3) {
      *(undefined2 *)((int)_Dst + 8) = 0x1d;
      iVar3 = FUN_00505761((int)_Dst + 10,0);
      if ((-1 < iVar3) &&
         (iVar3 = FUN_00869c96(local_140,&local_80,local_10,local_68,_Dst,&local_fc), -1 < iVar3)) {
        FUN_0086876d(local_88);
        iVar3 = FUN_008695d2(local_140,&local_80,local_88,&local_fc);
        if (-1 < iVar3) {
          if (local_fc != 0) {
            local_108[0] = local_108[0] | 0x80;
          }
          local_f0 = &local_70;
          local_70 = 0x100;
          local_f4 = 0x20;
          FUN_008edccc(2,&local_ac,4);
          FUN_0086868c(local_ca,0,&DAT_00a66438);
          puVar2 = local_54;
          if (*(char *)(local_54 + 10) == '\0') {
            iVar3 = FID_conflict__StringCchCopyA_12(local_50,0x40,local_54 + 4);
            if (iVar3 < 0) goto LAB_0086a878;
          }
          else {
            _snprintf(local_50,0x40,"%s@%s",local_54 + 4,local_54 + 10);
            local_11 = 0;
          }
          while (pcVar4 = strchr(local_50,0x20), pcVar4 != (char *)0x0) {
            *pcVar4 = '_';
          }
          iVar3 = FUN_00868f74(local_140,local_ec,10,local_50,0);
          if (iVar3 == 0) {
            local_f8 = local_f8 | 0x80;
            iVar3 = FID_conflict__StringCchCopyA_12(param_5 + 0x24,0x18,"XBOX.COM");
            if ((-1 < iVar3) &&
               (iVar3 = FUN_00868f74(local_140,local_e0,2,"krbtgt","XBOX.COM"), puVar6 = local_5c,
               iVar3 == 0)) {
              local_f8 = local_f8 | 0x40;
              local_e4 = puVar2 + 0xf;
              local_64 = *local_5c;
              local_60 = local_58;
              local_104 = 5;
              local_100 = 10;
              local_a8 = &DAT_00a66430;
              iVar3 = FUN_00868e12(local_140,local_108,0x30,&local_64,&local_60);
              if (iVar3 == 0) {
                *puVar6 = local_64;
                puVar6 = (undefined4 *)param_5[0x14b];
                iVar3 = 0;
                if (puVar6 != (undefined4 *)0x0) {
                  *param_5 = *puVar6;
                  param_5[1] = puVar6[1];
                  local_54 = (undefined4 *)0x0;
                  piVar5 = param_5 + 2;
                  do {
                    local_6c = *(int *)((int)local_54 + param_5[0x14b] + 8);
                    iVar1 = *(int *)((int)local_54 + param_5[0x14b] + 0xc);
                    if (local_6c != 0 || iVar1 != 0) {
                      *piVar5 = local_6c;
                      piVar5[1] = iVar1;
                      iVar3 = iVar3 + 1;
                      piVar5 = piVar5 + 2;
                    }
                    local_54 = local_54 + 2;
                  } while (local_54 < (undefined4 *)0x20);
                }
                param_5[iVar3 * 2 + 2] = *puVar2;
                param_5[iVar3 * 2 + 3] = puVar2[1];
                piVar5 = param_5 + 0x12f;
                param_5[*piVar5 + 0x130] = local_ac;
                *piVar5 = *piVar5 + 1;
                param_5[0x138] = *local_74;
                param_5[0x139] = local_74[1];
                param_5[0x13a] = local_74[2];
                param_5[0x13b] = local_74[3];
              }
            }
          }
        }
      }
    }
  }
LAB_0086a878:
  FUN_0045228a();
  return;
}

