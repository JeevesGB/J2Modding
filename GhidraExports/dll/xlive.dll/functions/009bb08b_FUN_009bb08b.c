// FUN_009bb08b at 009bb08b

int __fastcall FUN_009bb08b(uint param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  char *pcVar6;
  bool bVar7;
  uint local_c;
  undefined4 uStack_8;
  
  uStack_8 = param_1 & 0xffffff;
  local_c = param_1;
  iVar3 = FUN_009bae86(0);
  if (iVar3 < 0) {
    return iVar3;
  }
  iVar3 = FUN_009bae86(0);
  if (iVar3 < 0) {
    return iVar3;
  }
  if (*(char *)(param_1 + 0x414) == '#') {
    iVar3 = FUN_009bae86(0);
    if (iVar3 < 0) {
      return iVar3;
    }
    cVar1 = *(char *)(param_1 + 0x414);
    uVar4 = uStack_8;
    if (cVar1 == 'x') {
      while( true ) {
        iVar3 = FUN_009bae86(0);
        if (iVar3 < 0) {
          return iVar3;
        }
        if (*(char *)(param_1 + 0x414) == ';') break;
        cVar1 = *(char *)(param_1 + 0x414);
        if ((cVar1 < '0') || ('9' < cVar1)) {
          if ((cVar1 < 'a') || ('f' < cVar1)) {
            if (cVar1 < 'A') {
              return -0x7ff8fff5;
            }
            if ('F' < cVar1) {
              return -0x7ff8fff5;
            }
            cVar1 = cVar1 + -0x37;
          }
          else {
            cVar1 = cVar1 + -0x57;
          }
        }
        else {
          cVar1 = cVar1 + -0x30;
        }
        uStack_8 = CONCAT13(uStack_8._3_1_ * '\x10' + cVar1,(undefined3)uStack_8);
      }
    }
    else {
      while (uStack_8 = uVar4, cVar1 != ';') {
        cVar1 = *(char *)(param_1 + 0x414);
        if ((cVar1 < '0') || ('9' < cVar1)) {
          return -0x7ff8fff5;
        }
        uStack_8._3_1_ = (char)(uVar4 >> 0x18);
        uStack_8._0_3_ = (undefined3)uVar4;
        uStack_8 = CONCAT13(uStack_8._3_1_ * '\n' + cVar1 + -0x30,(undefined3)uStack_8);
        iVar3 = FUN_009bae86(0);
        if (iVar3 < 0) {
          return iVar3;
        }
        uVar4 = uStack_8;
        cVar1 = *(char *)(param_1 + 0x414);
      }
    }
    *(char *)(param_1 + 0x414) = uStack_8._3_1_;
    return 0;
  }
  uVar4 = 0;
  if ('`' < *(char *)(param_1 + 0x414)) {
    do {
      if (('z' < *(char *)(param_1 + 0x414)) || (3 < uVar4)) break;
      *(char *)((int)&local_c + uVar4) = *(char *)(param_1 + 0x414);
      uVar4 = uVar4 + 1;
      iVar3 = FUN_009bae86(0);
      if (iVar3 < 0) {
        return iVar3;
      }
    } while ('`' < *(char *)(param_1 + 0x414));
    if (uVar4 != 0) {
      if (uVar4 == 2) {
        if ((short)local_c == 0x746c) {
          uVar2 = 0x3c;
        }
        else {
          if ((short)local_c != 0x7467) {
            return -0x7ff8fff5;
          }
          uVar2 = 0x3e;
        }
      }
      else {
        iVar3 = 3;
        if (uVar4 == 3) {
          bVar7 = true;
          puVar5 = &local_c;
          pcVar6 = "amp";
          do {
            if (iVar3 == 0) break;
            iVar3 = iVar3 + -1;
            bVar7 = (char)*puVar5 == *pcVar6;
            puVar5 = (uint *)((int)puVar5 + 1);
            pcVar6 = pcVar6 + 1;
          } while (bVar7);
          if (!bVar7) {
            return -0x7ff8fff5;
          }
          uVar2 = 0x26;
        }
        else {
          if (uVar4 != 4) {
            return -0x7ff8fff5;
          }
          if (local_c == 0x736f7061) {
            uVar2 = 0x27;
          }
          else {
            if (local_c != 0x746f7571) {
              return -0x7ff8fff5;
            }
            uVar2 = 0x22;
          }
        }
      }
      if (*(char *)(param_1 + 0x414) == ';') {
        *(undefined1 *)(param_1 + 0x414) = uVar2;
        return 0;
      }
    }
  }
  return -0x7ff8fff5;
}

