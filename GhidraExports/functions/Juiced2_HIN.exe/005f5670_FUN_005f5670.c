// FUN_005f5670 at 005f5670

int FUN_005f5670(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  
  iVar3 = 0;
  if (*(int *)(unaff_ESI + 0x18c) != 0) {
    do {
      Sleep(500);
      piVar1 = *(int **)(*(int *)(unaff_ESI + 0x7a0) + 8);
      iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1);
      if (iVar2 < -0x7789f796) {
        if ((iVar2 == -0x7789f797) || (iVar2 == -0x7789f7d9)) {
          Sleep(0xfa);
          FUN_005f5740(unaff_ESI);
          FUN_005f5a60(unaff_ESI);
          *(undefined4 *)(unaff_ESI + 0x18c) = 1;
          DAT_007a0d48 = 1;
          iVar3 = 1;
        }
        else if (iVar2 == -0x7789f798) {
          Sleep(0xfa);
          *(undefined4 *)(unaff_ESI + 0x18c) = 1;
          DAT_007a0d48 = 1;
          return 1;
        }
      }
      else if (iVar2 == 0) {
        if (DAT_007a0d60 == 0) {
          *(undefined4 *)(unaff_ESI + 0x18c) = 0;
          DAT_007a0d48 = 0;
        }
        else {
          DAT_007a0d60 = DAT_007a0d60 + -1;
        }
      }
    } while (*(int *)(unaff_ESI + 0x18c) != 0);
    if (iVar3 != 0) {
      DAT_007a0d60 = 10;
    }
  }
  return iVar3;
}

