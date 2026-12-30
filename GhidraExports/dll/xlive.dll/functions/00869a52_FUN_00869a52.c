// FUN_00869a52 at 00869a52

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void FUN_00869a52(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 int param_5,int *param_6,undefined4 *param_7)

{
  short sVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  char *pcVar9;
  undefined2 local_e8;
  undefined2 local_e6;
  undefined2 local_e4;
  undefined2 local_e2;
  undefined2 local_e0;
  undefined2 local_de;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  undefined2 local_c4;
  undefined2 local_c2;
  undefined4 local_c0 [8];
  short local_a0;
  short local_9e;
  char acStack_9c [32];
  int local_7c [4];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 *local_44;
  int local_40;
  undefined4 local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  int local_20;
  uint local_1c;
  undefined1 local_18 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_1c = 0;
  local_24 = param_2;
  local_28 = param_7;
  local_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_30 = param_1;
  local_7c[3] = 0x869a8f;
  memset(&local_e8,0,0x7c);
  puVar2 = (undefined4 *)FUN_0086886f(0x10);
  local_2c = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    local_1c = 0xc000009a;
  }
  else {
    FUN_008688b4(param_1);
    local_e8 = 4;
    local_e6 = 0x7c;
    local_e4 = *(undefined2 *)*param_6;
    local_e2 = *(undefined2 *)(*param_6 + 2);
    local_e0 = *(undefined2 *)(*param_6 + 4);
    local_de = *(undefined2 *)(*param_6 + 6);
    local_dc = param_6[1];
    local_d8 = param_6[2];
    local_d4 = param_6[3];
    local_d0 = param_6[4];
    local_cc = param_6[5];
    local_c8 = param_6[6];
    local_c4 = (undefined2)param_6[7];
    puVar7 = local_c0;
    local_20 = 4;
    do {
      *puVar7 = param_3[2];
      puVar7[1] = param_3[3];
      puVar7 = puVar7 + 2;
      local_20 = local_20 + -1;
      param_3 = param_3 + 2;
    } while (local_20 != 0);
    sVar1 = 0;
    local_20 = 0;
    if ((*(short *)(param_5 + 0xe0) == 0) && (*(short *)(param_5 + 0xe2) == 0)) {
      local_c2 = 1;
    }
    else {
      local_c2 = 0;
      uVar4 = 0;
      pcVar9 = (char *)(param_5 + 0xe4);
      do {
        if (*pcVar9 == '\0') break;
        sVar1 = sVar1 + 1;
        acStack_9c[uVar4] = *pcVar9;
        uVar4 = uVar4 + 1;
        pcVar9 = pcVar9 + 8;
      } while (uVar4 < 0x20);
      local_9e = 0;
      uVar4 = 0;
      piVar3 = local_7c;
      piVar8 = (int *)(param_5 + 0x1e4);
      do {
        param_1 = local_30;
        puVar2 = local_2c;
        local_a0 = sVar1;
        if (*piVar8 == 0) break;
        local_9e = local_9e + 1;
        *piVar3 = *piVar8;
        uVar4 = uVar4 + 1;
        piVar3 = piVar3 + 1;
        piVar8 = piVar8 + 3;
        param_1 = local_30;
        puVar2 = local_2c;
      } while (uVar4 < 4);
    }
    FUN_008689a9(local_24,param_4,local_18);
    local_44 = local_18;
    local_4c = 0x17;
    local_48 = 0x10;
    uVar4 = FUN_0086895a(param_1,0x17,0x7c,&local_54,&local_50);
    if (uVar4 == 0) {
      iVar5 = FUN_008694d2(&local_60,0x7c,&local_e8,0x17,0x4b1,&local_4c);
      if (iVar5 == 0) {
        iVar5 = FUN_00868e12(param_1,&local_60,6,puVar2 + 2,puVar2 + 3);
        if (iVar5 == 0) {
          uVar4 = puVar2[2];
          if (*(uint *)(local_40 + 0x10) < uVar4) {
            puVar6 = &local_e8;
          }
          else {
            puVar6 = (undefined2 *)0x0;
          }
          FUN_008688d7(puVar2 + 3,puVar6,uVar4);
          FUN_0086891f();
          puVar2[1] = 0xd2;
          *puVar2 = *local_28;
          *local_28 = puVar2;
          goto LAB_00869c7f;
        }
      }
      local_1c = 0xc000009a;
    }
    else {
      local_1c = uVar4 | 0xafff0000;
    }
    FUN_0086891f();
  }
LAB_00869c7f:
  FUN_0045228a();
  return;
}

