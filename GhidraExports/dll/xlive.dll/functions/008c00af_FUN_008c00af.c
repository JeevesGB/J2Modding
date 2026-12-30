// FUN_008c00af at 008c00af

void __thiscall FUN_008c00af(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  void *_Memory;
  bool bVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  code *pcVar9;
  undefined4 uVar10;
  int local_c;
  int local_8;
  
  uVar1 = *(uint *)(param_1 + 0x254);
  *(undefined4 *)(param_1 + 0x55c) = 0;
  local_c = param_1;
  local_8 = param_1;
  if (uVar1 < 0x3b) {
    if (uVar1 == 0x3a) goto LAB_008c010c;
    if (uVar1 < 0x29) {
      if (uVar1 == 0x28) goto LAB_008c01ed;
      if ((uVar1 == 1) || (uVar1 == 0x1a)) goto LAB_008c010c;
      bVar5 = uVar1 == 0x1f;
LAB_008c0106:
      if (bVar5) {
LAB_008c010c:
        if (param_2 == 0) {
          *(undefined4 *)(param_1 + 0x6c) = 0;
          *(undefined4 *)(param_1 + 0xa4) = 1;
          *(undefined4 *)(param_1 + 0xa8) = 1;
        }
        else {
          *(undefined4 *)(param_1 + 0x214) = 1;
          FUN_008bfa75();
        }
        return;
      }
LAB_008c01cc:
      if (param_2 != 1) goto LAB_008c02f8;
    }
    else {
      if (uVar1 == 0x2b) {
        if (param_2 == 0) goto LAB_008c0135;
        goto LAB_008c02bd;
      }
      if (uVar1 < 0x30) goto LAB_008c01cc;
      if (0x34 < uVar1) {
        bVar5 = uVar1 == 0x38;
        goto LAB_008c0106;
      }
LAB_008c01ed:
      if ((*(int *)(param_1 + 0xa0) != 0) && (param_2 == 0)) {
LAB_008c0135:
        *param_3 = 3;
        local_c = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x7d);
        local_8 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x56);
        *(undefined4 *)(param_1 + 0x254) = 0x5d;
        uVar2 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x6e);
        uVar10 = 2;
        pcVar9 = FUN_008be07e;
        uVar8 = 0;
        piVar7 = &local_c;
        uVar6 = 2;
        uVar3 = FUN_008bd7a3(*(undefined4 *)(param_1 + 0x254));
        FUN_00501174(*(undefined4 *)(param_1 + 0x228),uVar2,uVar3,uVar6,piVar7,uVar8,pcVar9,uVar10);
        return;
      }
      if (param_2 != 1) {
        *(undefined4 *)(param_1 + 0xa0) = 0;
        if (*(int *)(param_1 + 0x230) == -0x7feaeefd) {
          *(undefined4 *)(param_1 + 0x6c) = 0;
          *(undefined4 *)(param_1 + 0xa4) = 1;
          return;
        }
        *(undefined4 *)(param_1 + 0x60) = 0;
        *(int *)(param_1 + 100) = *(int *)(param_1 + 0x230);
        return;
      }
    }
    *(uint *)(param_1 + 0x25c) = *(uint *)(param_1 + 0x25c) | 0x100000;
    FUN_0053a0f6(*(undefined4 *)(param_1 + 0x58));
  }
  else {
    if (uVar1 == 0x3f) goto LAB_008c010c;
    if (uVar1 == 0x40) {
LAB_008c02bd:
      FUN_008bd790();
      FUN_008bd3da(*(undefined4 *)(param_1 + 0x58));
LAB_008c02cc:
      *(undefined4 *)(param_1 + 0x6c) = 0;
      *(undefined4 *)(param_1 + 0xa4) = 1;
      return;
    }
    if (uVar1 != 0x41) {
      if (uVar1 != 0x5d) {
        if (uVar1 != 0x5e) {
          if (uVar1 == 0x7b) goto LAB_008c02cc;
          goto LAB_008c01cc;
        }
        goto LAB_008c01ed;
      }
      if (*(int *)(param_1 + 0xa0) != 0) {
        if (param_2 == 0) {
          param_2 = 0;
          iVar4 = FUN_00540218(&local_8,&param_3,0,&param_2);
          if (iVar4 == -0x7ff8ff86) {
            _Memory = malloc(param_2 * 2);
            if (_Memory != (void *)0x0) {
              iVar4 = FUN_00540218(&local_8,&param_3,_Memory,&param_2);
              if (-1 < iVar4) {
                FUN_008a6b88(_Memory);
              }
              free(_Memory);
            }
          }
          else {
            FUN_0086c8e8();
          }
        }
        iVar4 = *(int *)(param_1 + 0x230);
        *(undefined4 *)(param_1 + 0xa0) = 0;
        if (iVar4 == -0x7feaeefd) goto LAB_008c02cc;
        goto LAB_008c02fe;
      }
      if (param_2 == 0) {
        FUN_0086c705(*(undefined4 *)(param_1 + 0x58),0);
      }
      goto LAB_008c02bd;
    }
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x218) = *(undefined4 *)(param_1 + 0xd8);
      *(undefined4 *)(param_1 + 0x21c) = *(undefined4 *)(param_1 + 0xdc);
    }
  }
LAB_008c02f8:
  iVar4 = *(int *)(param_1 + 0x230);
LAB_008c02fe:
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(int *)(param_1 + 100) = iVar4;
  return;
}

