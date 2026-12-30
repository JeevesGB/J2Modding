// FUN_007c0ece at 007c0ece

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007c0ece(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint local_c;
  code *local_8;
  
  local_8 = FUN_007c0d12;
  piVar1 = (int *)FUN_007c0c84();
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  iVar2 = *(int *)(param_1[0x36] + 0x24);
  if (iVar2 == 0) {
    iVar2 = FUN_007bce05(param_1);
  }
  piVar1[0x28] = iVar2;
  if (param_1[0x2f] != 0) {
    FUN_007c0d56(param_1[0x2f]);
    param_1[0x2f] = 0;
  }
  if (param_2 == 0) {
    piVar1[0x11] = 0;
LAB_007c106c:
    uVar6 = param_1[0x26];
    if (uVar6 < 0x21) {
      piVar7 = param_1 + 0x27;
      piVar9 = piVar1 + 0x1b;
      for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *piVar9 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar9 = piVar9 + 1;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(char *)piVar9 = (char)*piVar7;
        piVar7 = (int *)((int)piVar7 + 1);
        piVar9 = (int *)((int)piVar9 + 1);
      }
      piVar1[0x1a] = param_1[0x26];
      param_1[0x2f] = (int)piVar1;
      iVar2 = *param_1;
      piVar1[0x26] = 0;
      *piVar1 = iVar2;
      return 1;
    }
    uVar11 = 0x10c;
    uVar10 = 0x44;
  }
  else {
    iVar2 = *param_1;
    iVar4 = 2;
    if (iVar2 == 2) {
      piVar1[0x11] = 0x10;
    }
    else {
      iVar4 = 0x300;
      if (((iVar2 != 0x300) && (iVar4 = 0x301, iVar2 != 0x301)) && (iVar4 = 0x100, iVar2 != 0x100))
      {
        uVar11 = 0xd7;
        uVar10 = 0x103;
        goto LAB_007c0fd1;
      }
      piVar1[0x11] = 0x20;
    }
    *piVar1 = iVar4;
    FUN_0076632a(5,0xc,s___ssl_ssl_sess_c_00c8b4e4,0xdc);
    pcVar3 = (code *)param_1[0x30];
    if ((pcVar3 != (code *)0x0) ||
       (pcVar3 = *(code **)(param_1[0x36] + 0xec), pcVar3 != (code *)0x0)) {
      local_8 = pcVar3;
    }
    FUN_0076632a(6,0xc,s___ssl_ssl_sess_c_00c8b4e4,0xe1);
    local_c = piVar1[0x11];
    iVar2 = (*local_8)(param_1,piVar1 + 0x12,&local_c);
    if (iVar2 == 0) {
      uVar11 = 0xe8;
      uVar10 = 0x12d;
      goto LAB_007c0fd1;
    }
    if (local_c != 0) {
      uVar6 = piVar1[0x11];
      if (local_c <= uVar6) {
        if ((local_c < uVar6) && (*param_1 == 2)) {
          puVar8 = (undefined4 *)(local_c + 0x48 + (int)piVar1);
          for (uVar5 = uVar6 - local_c >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar8 = 0;
            puVar8 = puVar8 + 1;
          }
          for (uVar6 = uVar6 - local_c & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined1 *)puVar8 = 0;
            puVar8 = (undefined4 *)((int)puVar8 + 1);
          }
        }
        else {
          piVar1[0x11] = local_c;
        }
        iVar2 = FUN_007bcbf1(param_1,piVar1 + 0x12,piVar1[0x11]);
        if (iVar2 != 0) {
          uVar11 = 0x100;
          uVar10 = 0x12e;
          goto LAB_007c0fd1;
        }
        goto LAB_007c106c;
      }
    }
    uVar11 = 0xf2;
    uVar10 = 0x12f;
  }
LAB_007c0fd1:
  FUN_00762a94(0x14,0xb5,uVar10,s___ssl_ssl_sess_c_00c8b4e4,uVar11);
  FUN_007c0d56(piVar1);
  return 0;
}

