// FUN_0076819d at 0076819d

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 __thiscall FUN_0076819d(char *param_1,int param_2)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *unaff_EBX;
  code *local_8;
  
  if ((*(int *)(param_1 + 0x10) == 0) ||
     (local_8 = *(code **)(*(int *)(param_1 + 0x10) + 0x10), local_8 == (code *)0x0)) {
    local_8 = (code *)0x0;
  }
  if (param_2 == 0) {
    *unaff_EBX = 0;
  }
  cVar1 = *param_1;
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
LAB_007682e3:
      if (local_8 != (code *)0x0) {
        iVar3 = (*local_8)(0);
        if (iVar3 == 0) goto LAB_007682bd;
        if (iVar3 == 2) {
          return 1;
        }
      }
      if (param_2 == 0) {
        puVar4 = (undefined4 *)
                 FUN_007635ad(*(undefined4 *)(param_1 + 0x14),s___crypto_asn1_tasn_new_c_00c7fcf0,
                              0xbf);
        *unaff_EBX = (int)puVar4;
        if (puVar4 == (undefined4 *)0x0) goto LAB_00768202;
        uVar8 = *(uint *)(param_1 + 0x14);
        for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined1 *)puVar4 = 0;
          puVar4 = (undefined4 *)((int)puVar4 + 1);
        }
        FUN_00771181();
        FUN_007711f7();
      }
      param_2 = 0;
      iVar3 = *(int *)(param_1 + 8);
      if (0 < *(int *)(param_1 + 0xc)) {
        do {
          uVar5 = FUN_00771307();
          iVar6 = FUN_00768426(uVar5,iVar3);
          if (iVar6 == 0) goto LAB_00768202;
          iVar3 = iVar3 + 0x14;
          param_2 = param_2 + 1;
        } while (param_2 < *(int *)(param_1 + 0xc));
      }
    }
    else {
      if (cVar1 != '\x02') {
        if (cVar1 == '\x03') {
          if (*(undefined4 **)(param_1 + 0x10) == (undefined4 *)0x0) {
            return 1;
          }
          pcVar2 = (code *)**(undefined4 **)(param_1 + 0x10);
          if (pcVar2 == (code *)0x0) {
            return 1;
          }
          iVar3 = (*pcVar2)();
          *unaff_EBX = iVar3;
        }
        else {
          if (cVar1 != '\x04') {
            if (cVar1 == '\x05') goto LAB_007681f5;
            if (cVar1 != '\x06') {
              return 1;
            }
            goto LAB_007682e3;
          }
          if (*(int *)(param_1 + 0x10) == 0) {
            return 1;
          }
          pcVar2 = *(code **)(*(int *)(param_1 + 0x10) + 4);
          if (pcVar2 == (code *)0x0) {
            return 1;
          }
          iVar3 = (*pcVar2)();
        }
        goto LAB_00768200;
      }
      if (local_8 != (code *)0x0) {
        iVar3 = (*local_8)(0);
        if (iVar3 == 0) goto LAB_007682bd;
        if (iVar3 == 2) {
          return 1;
        }
      }
      if (param_2 == 0) {
        puVar4 = (undefined4 *)
                 FUN_007635ad(*(undefined4 *)(param_1 + 0x14),s___crypto_asn1_tasn_new_c_00c7fcf0,
                              0xa3);
        *unaff_EBX = (int)puVar4;
        if (puVar4 == (undefined4 *)0x0) goto LAB_00768202;
        uVar8 = *(uint *)(param_1 + 0x14);
        for (uVar7 = uVar8 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        }
        for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined1 *)puVar4 = 0;
          puVar4 = (undefined4 *)((int)puVar4 + 1);
        }
      }
      FUN_0077116b();
    }
    if ((local_8 == (code *)0x0) || (iVar3 = (*local_8)(1), iVar3 != 0)) {
      return 1;
    }
LAB_007682bd:
    FUN_00762a94(0xd,0x79,100,s___crypto_asn1_tasn_new_c_00c7fcf0,0xdd);
    FUN_007687bd();
    return 0;
  }
  if (*(int *)(param_1 + 8) == 0) {
LAB_007681f5:
    iVar3 = FUN_007680b1();
  }
  else {
    iVar3 = FUN_00768426();
  }
LAB_00768200:
  if (iVar3 != 0) {
    return 1;
  }
LAB_00768202:
  FUN_00762a94(0xd,0x79,0x41,s___crypto_asn1_tasn_new_c_00c7fcf0,0xd6);
  return 0;
}

