// FUN_00780ee4 at 00780ee4

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int * FUN_00780ee4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_18 = (int *)0x0;
  local_10 = 0;
  local_8 = 0;
  local_c = 0;
  uVar2 = FUN_007781b2(param_3);
  local_14 = 0;
  iVar3 = FUN_00765e7c(uVar2);
  if (iVar3 < 1) {
LAB_00780fe9:
    FUN_00762a94(0x22,0x9b,0x9a,s___crypto_x509v3_v3_pci_c_00c8674c,0x111);
  }
  else {
    do {
      puVar4 = (undefined4 *)FUN_00765e8b(uVar2,local_14);
      pcVar1 = (char *)puVar4[1];
      if (pcVar1 == (char *)0x0) {
LAB_00781072:
        uVar10 = 0xe9;
        uVar6 = 0x99;
LAB_0078101d:
        FUN_00762a94(0x22,0x9b,uVar6,s___crypto_x509v3_v3_pci_c_00c8674c,uVar10);
        FUN_007627f2(6,s_section__00c84e6c,*puVar4,s__name__00c84e78,puVar4[1],s__value__00c84e80,
                     puVar4[2]);
        goto LAB_007810eb;
      }
      if (*pcVar1 == '@') {
LAB_00780f4e:
        iVar8 = 1;
        iVar3 = FUN_0077859c(param_2,pcVar1 + 1);
        if (iVar3 == 0) {
          uVar10 = 0xf5;
          uVar6 = 0x87;
          goto LAB_0078101d;
        }
        iVar9 = 0;
        do {
          iVar5 = FUN_00765e7c(iVar3);
          if (iVar5 <= iVar9) break;
          uVar6 = FUN_00765e8b(iVar3,iVar9,&local_10,&local_8);
          iVar8 = FUN_00780b3c(uVar6);
          iVar9 = iVar9 + 1;
        } while (iVar8 != 0);
        FUN_007785e0(param_2,iVar3);
        if (iVar8 == 0) goto LAB_007810eb;
      }
      else {
        if (puVar4[2] == 0) goto LAB_00781072;
        if (*pcVar1 == '@') goto LAB_00780f4e;
        iVar3 = FUN_00780b3c(puVar4,&local_10,&local_8);
        if (iVar3 == 0) {
          FUN_007627f2(6,s_section__00c84e6c,*puVar4,s__name__00c84e78,puVar4[1],s__value__00c84e80,
                       puVar4[2]);
          goto LAB_007810eb;
        }
      }
      local_14 = local_14 + 1;
      iVar8 = FUN_00765e7c(uVar2);
      iVar3 = local_10;
    } while (local_14 < iVar8);
    if (local_10 == 0) goto LAB_00780fe9;
    iVar8 = FUN_0076c1d1(local_10);
    if (((iVar8 == 0x29b) || (iVar8 == 0x299)) && (local_c != 0)) {
      uVar6 = 0x117;
      uVar10 = 0x9f;
    }
    else {
      local_18 = (int *)FUN_0077418f();
      if (local_18 == (int *)0x0) {
        uVar6 = 0x11e;
      }
      else {
        piVar7 = (int *)FUN_0077416c();
        local_18[1] = (int)piVar7;
        if (piVar7 != (int *)0x0) {
          *piVar7 = iVar3;
          *(int *)(local_18[1] + 4) = local_c;
          *local_18 = local_8;
          local_8 = 0;
          goto LAB_00781152;
        }
        uVar6 = 0x124;
      }
      uVar10 = 0x41;
    }
    FUN_00762a94(0x22,0x9b,uVar10,s___crypto_x509v3_v3_pci_c_00c8674c,uVar6);
LAB_007810eb:
    if (local_10 != 0) {
      FUN_0076bd22(local_10);
    }
  }
  if (local_8 != 0) {
    FUN_007663ed(local_8);
    local_8 = 0;
  }
  if (local_c != 0) {
    FUN_0076642d(local_c);
  }
  if (local_18 != (int *)0x0) {
    if (local_18[1] != 0) {
      FUN_00774178(local_18[1]);
      local_18[1] = 0;
    }
    FUN_0077419b(local_18);
    local_18 = (int *)0x0;
  }
LAB_00781152:
  FUN_0076602c(uVar2,FUN_007779f0);
  return local_18;
}

