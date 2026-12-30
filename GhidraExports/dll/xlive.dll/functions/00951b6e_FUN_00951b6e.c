// FUN_00951b6e at 00951b6e

undefined4 __thiscall FUN_00951b6e(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = DAT_00ab7c48;
  uVar1 = *(uint *)(param_2 + 4);
  if (uVar1 < 0x32) {
    if (uVar1 == 0x31) {
      uVar2 = FUN_0094c160(param_2);
      return uVar2;
    }
    if (uVar1 < 0x26) {
      if (uVar1 != 0x25) {
        if (uVar1 == 0) {
          if (param_1[0x49] != 0) {
            uVar2 = FUN_00949102(*param_1);
            FUN_0094c391(uVar2);
          }
          if ((iVar3 != 0) && ((*(byte *)(iVar3 + 0x14) & 1) != 0)) {
            FUN_0094eb72(0);
          }
          return 0;
        }
        if (uVar1 == 9) {
          uVar2 = FUN_00951172(param_2);
          return uVar2;
        }
        if (uVar1 == 10) {
          uVar2 = FUN_0094b6a9(param_2);
          return uVar2;
        }
        if (uVar1 == 0xd) {
          if (((**(int **)(param_2 + 0x10) == 0) || (param_1[0x46] == 0)) ||
             (iVar3 = FUN_0093915f(param_1[0x46],**(int **)(param_2 + 0x10)), iVar3 == 0)) {
            FUN_0094c879();
          }
        }
        else {
          if (uVar1 == 0xe) {
            uVar2 = FUN_0094e134(param_2);
            return uVar2;
          }
          if (uVar1 == 0x13) {
            uVar2 = FUN_0094b663(param_2);
            return uVar2;
          }
          if (uVar1 == 0x24) {
            uVar2 = FUN_009511a9(param_2);
            return uVar2;
          }
        }
      }
    }
    else {
      if (uVar1 == 0x26) {
        uVar2 = FUN_00951344(param_2);
        return uVar2;
      }
      if (uVar1 == 0x27) {
        uVar2 = FUN_00950450(param_2);
        return uVar2;
      }
      if (uVar1 == 0x2c) {
        uVar2 = FUN_0094b9ee(param_2);
        return uVar2;
      }
      if (uVar1 == 0x2d) {
        uVar2 = FUN_009500b2(param_2);
        return uVar2;
      }
      if (uVar1 == 0x2e) {
        uVar2 = FUN_009500fe(param_2);
        return uVar2;
      }
      if (uVar1 == 0x30) {
        uVar2 = FUN_009502cc(param_2);
        return uVar2;
      }
    }
  }
  else if (uVar1 < 0x7eb) {
    if (uVar1 == 0x7ea) {
      uVar2 = FUN_0094b952(param_2);
      return uVar2;
    }
    if (uVar1 == 0x33) {
      uVar2 = FUN_00950379(param_2);
      return uVar2;
    }
    if (uVar1 == 0x34) {
      uVar2 = FUN_00950400(param_2);
      return uVar2;
    }
    if (uVar1 == 0x35) {
      uVar2 = FUN_0094c1a3(param_2);
      return uVar2;
    }
    if (uVar1 == 0x7d6) {
      uVar2 = FUN_0094b716(param_2);
      return uVar2;
    }
    if (uVar1 == 0x7df) {
      uVar2 = FUN_0094dcb8(param_2);
      return uVar2;
    }
    if (uVar1 == 0x7e0) {
      uVar2 = FUN_0094ffe5(param_2);
      return uVar2;
    }
  }
  else {
    if (uVar1 == 0x7eb) {
      uVar2 = FUN_00950139(param_2);
      return uVar2;
    }
    if (uVar1 == 0x7ed) {
      uVar2 = FUN_0094b9ce(param_2);
      return uVar2;
    }
    if (uVar1 == 0x7ee) {
      uVar2 = FUN_0094de73(param_2);
      return uVar2;
    }
    if (uVar1 == 0x7ef) {
      uVar2 = FUN_0094b972(param_2);
      return uVar2;
    }
    if (uVar1 == 0x801) {
      uVar2 = FUN_0095015a(param_2);
      return uVar2;
    }
    if (uVar1 == 0x80d) {
      uVar2 = FUN_0094f995(param_2);
      return uVar2;
    }
  }
  return 0;
}

