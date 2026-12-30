// FUN_008e0fdb at 008e0fdb

uint FUN_008e0fdb(uint param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 local_18 [8];
  int *local_10;
  uint local_c;
  int local_8;
  
  uVar3 = -(uint)(3 < *(uint *)(param_1 + 0x200)) & param_1 + 0x30;
  local_c = 0;
  local_10 = (int *)0x0;
  local_8 = 0;
  if (uVar3 == 0) {
LAB_008e110c:
    local_c = 0x80070057;
  }
  else {
    piVar1 = *(int **)(uVar3 + 8);
    uVar3 = -(uint)(4 < *(uint *)(param_1 + 0x200)) & param_1 + 0x40;
    if (((uVar3 == 0) || (piVar2 = *(int **)(uVar3 + 8), local_10 = piVar2, piVar2 == (int *)0x0))
       || (piVar1 == (int *)0x0)) goto LAB_008e110c;
    *piVar2 = 0;
    uVar3 = -(uint)(2 < *(uint *)(param_1 + 0x200)) & param_1 + 0x20;
    if (uVar3 == 0) goto LAB_008e110c;
    uVar3 = **(uint **)(uVar3 + 8);
    uVar4 = FUN_00538917(0xffffffff,0xfc,0x58021,0x58022,0x10,uVar3,0,piVar2);
    if (uVar4 == 0) {
      FUN_00538e9d(*piVar2,&local_8);
      iVar6 = local_8;
      puVar7 = (undefined4 *)(local_8 + 0x18);
      uVar4 = -(uint)(*(int *)(param_1 + 0x200) != 0) & param_1;
      if (((uVar4 != 0) && (iVar5 = FUN_0053bdeb(**(undefined4 **)(uVar4 + 8),2,puVar7), -1 < iVar5)
          ) && (uVar4 = -(uint)(1 < *(uint *)(param_1 + 0x200)) & param_1 + 0x10, uVar4 != 0)) {
        uVar4 = **(uint **)(uVar4 + 8);
        *(uint *)(iVar6 + 0x20) = uVar4;
        *(uint *)(iVar6 + 0x24) = uVar3;
        if (((uVar3 < 0x65) && (uVar4 < 100)) &&
           (iVar6 = FUN_008d6a7a(*puVar7,*(undefined4 *)(iVar6 + 0x1c),local_18), iVar6 != 0)) {
          *piVar1 = uVar3 * 0xc4;
          goto LAB_008e1125;
        }
      }
      goto LAB_008e110c;
    }
    local_c = uVar4;
    if (0 < (int)uVar4) {
      local_c = uVar4 & 0xffff | 0x80070000;
    }
  }
  piVar1 = local_10;
  if (*local_10 != 0) {
    Ordinal_5251(*local_10);
    *piVar1 = 0;
  }
LAB_008e1125:
  if (local_8 != 0) {
    FUN_004fe720(local_8);
  }
  return local_c;
}

