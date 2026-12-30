// FUN_0086ac50 at 0086ac50

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void FUN_0086ac50(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  char cVar2;
  undefined4 *puVar3;
  char *pcVar4;
  ushort *puVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  int *piVar9;
  uint uVar10;
  undefined1 auStack_84c [1996];
  undefined4 uStack_80;
  undefined4 local_70 [2];
  undefined4 local_68;
  int local_5c;
  undefined4 auStack_58 [8];
  undefined4 *local_38;
  undefined4 local_34;
  void *local_28;
  ushort *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  int local_14;
  byte *local_10;
  uint local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_c = 0;
  local_10 = (byte *)0x0;
  local_14 = 0;
  local_24 = (ushort *)0x0;
  local_70[0] = 0;
  uStack_80 = 0x86ac82;
  FUN_0086882b(auStack_84c,2000,0,0);
  iVar6 = FUN_00868f09(local_70,param_1,param_2,0x2b,&local_10);
  if (iVar6 == 0) {
    local_18 = param_3 + 0x4f0;
    local_20 = 0x17;
    local_1c = 0x10;
    if ((*local_10 & 0x80) == 0) {
LAB_0086ae1b:
      local_38 = local_70;
      auStack_58[local_5c] = local_68;
      local_5c = local_5c + 1;
      puVar1 = (uint *)(param_3 + 0xb8);
      local_34 = 0;
      *puVar1 = 0;
      local_28 = (void *)0x0;
      iVar6 = FUN_00868e12(local_70,local_10 + 0x1c,0x1d,puVar1,&local_28);
      if (iVar6 == 0) {
        if (*puVar1 < 0x401) {
          memcpy((void *)(param_3 + 0xbc),local_28,*puVar1);
          FUN_0086891f();
          iVar6 = FUN_0086aacf(local_70,local_10 + 0x48,&local_20,0x2d,&local_14);
          if (iVar6 == 0) {
            uVar7 = *(uint *)(param_3 + 0x4bc);
            uVar10 = 0;
            if (uVar7 != 0) {
              piVar9 = (int *)(param_3 + 0x4c0);
              do {
                if (*piVar9 == *(int *)(local_14 + 0x14)) break;
                uVar10 = uVar10 + 1;
                piVar9 = piVar9 + 1;
              } while (uVar10 < uVar7);
            }
            if (((uVar10 != uVar7) && (*(int *)(local_14 + 4) == 0x17)) &&
               (*(int *)(local_14 + 8) == 0x10)) {
              puVar3 = *(undefined4 **)(local_14 + 0xc);
              *(undefined4 *)(param_3 + 0xa8) = *puVar3;
              *(undefined4 *)(param_3 + 0xac) = puVar3[1];
              *(undefined4 *)(param_3 + 0xb0) = puVar3[2];
              *(undefined4 *)(param_3 + 0xb4) = puVar3[3];
              iVar6 = FUN_00869548(local_10 + 0x14,0x40,param_3 + 0x38);
              if (iVar6 == 0) {
                pcVar4 = *(char **)(local_10 + 0x10);
                pcVar8 = pcVar4;
                do {
                  cVar2 = *pcVar8;
                  pcVar8 = pcVar8 + 1;
                } while (cVar2 != '\0');
                if ((uint)((int)pcVar8 - (int)(pcVar4 + 1)) < 0x18) {
                  FID_conflict__StringCchCopyA_12(param_3 + 0x78,0x18,pcVar4);
                  FUN_008685d7(param_3 + 0x30,local_14 + 0x4c,0);
                  FUN_008685d7(param_3 + 0x28,local_14 + 0x3e,0);
                  goto LAB_0086af5f;
                }
              }
            }
          }
          goto LAB_0086af58;
        }
        local_c = 0xc000006d;
        uVar7 = local_c;
      }
      else {
        local_c = 0xc000009a;
        uVar7 = local_c;
      }
    }
    else {
      local_38 = local_70;
      auStack_58[local_5c] = local_68;
      local_5c = local_5c + 1;
      local_34 = 0;
      iVar6 = FUN_008684db(0xd4,*(undefined4 *)(local_10 + 0xc));
      if (((iVar6 == 0) || (uVar7 = FUN_0086971e(local_70,iVar6,&local_20,param_3), uVar7 == 0)) &&
         ((iVar6 = FUN_008684db(0xd5,*(undefined4 *)(local_10 + 0xc)), iVar6 == 0 ||
          (uVar7 = FUN_0086981a(local_70,iVar6,&local_20,param_3), uVar7 == 0)))) {
        FUN_0086891f();
        goto LAB_0086ae1b;
      }
    }
    local_c = uVar7;
    FUN_0086891f();
  }
  else {
    iVar6 = FUN_00868f09(local_70,param_1,param_2,5,&local_24);
    puVar5 = local_24;
    if (iVar6 == 0) {
      local_18 = *(uint *)(local_24 + 0x1a);
      local_c = local_18 | 0xafff0000;
      uVar7 = *(uint *)(param_3 + 0x4bc);
      uVar10 = uVar7;
      if ((((*local_24 & 8) != 0) && (*(int *)(local_24 + 0x28) == 4)) &&
         (*(int *)(local_24 + 0x2a) != 0)) {
        uVar10 = 0;
        if (uVar7 != 0) {
          piVar9 = (int *)(param_3 + 0x4c0);
          do {
            if (*piVar9 == **(int **)(local_24 + 0x2a)) break;
            uVar10 = uVar10 + 1;
            piVar9 = piVar9 + 1;
          } while (uVar10 < uVar7);
        }
      }
      if (uVar10 != uVar7) {
        if ((((*local_24 & 4) != 0) && (uVar7 = *(uint *)(local_24 + 0x2c), uVar7 != 0)) &&
           ((*(int *)(local_24 + 0x2e) != 0 && (uVar7 < 0x29)))) {
          *(uint *)(param_3 + 0x500) = uVar7;
          memcpy((void *)(param_3 + 0x504),*(void **)(local_24 + 0x2e),*(size_t *)(local_24 + 0x2c))
          ;
        }
        if (local_18 == 0x25) {
          FUN_008685d7(&local_1c,puVar5 + 0x10,*(undefined4 *)(puVar5 + 0x18));
          FUN_008687da(local_1c,local_18);
        }
        goto LAB_0086af5f;
      }
    }
LAB_0086af58:
    local_c = 0xc000006d;
  }
LAB_0086af5f:
  FUN_0045228a();
  return;
}

