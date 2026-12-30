// FUN_0091667a at 0091667a

int __fastcall FUN_0091667a(int param_1)

{
  short *psVar1;
  int iVar2;
  
  do {
    iVar2 = FUN_00910e72();
    if (iVar2 != 0) {
      return -0x7ff8ffda;
    }
    psVar1 = *(short **)(param_1 + 4);
    if (*psVar1 != 0x3c) {
      iVar2 = FUN_00915f4c();
      return iVar2;
    }
    if (psVar1[1] != 0x21) {
      iVar2 = FUN_00916001();
      return iVar2;
    }
    if ((psVar1[2] == 0x2d) && (psVar1[3] == 0x2d)) {
      iVar2 = FUN_00911064();
    }
    else {
      iVar2 = FUN_009110ea();
    }
  } while (-1 < iVar2);
  return iVar2;
}

