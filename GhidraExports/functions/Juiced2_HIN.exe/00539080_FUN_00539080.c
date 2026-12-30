// FUN_00539080 at 00539080

undefined4 FUN_00539080(uint param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int unaff_EDI;
  
  uVar2 = 0;
  do {
    if ((param_1 & 1 << ((byte)uVar2 & 0x1f)) != 0) {
      iVar1 = (*(code *)(&PTR_FUN_0076c090)[uVar2])();
      if (iVar1 != 0) {
        *param_2 = *(undefined4 *)(iVar1 * 0x2c + *(int *)(unaff_EDI + 0x54));
        *param_3 = uVar2;
        return 0;
      }
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 5);
  *param_2 = 0;
  return 0xf;
}

