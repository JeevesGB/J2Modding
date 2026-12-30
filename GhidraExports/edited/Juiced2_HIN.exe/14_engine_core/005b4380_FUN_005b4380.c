// FUN_005b4380 at 005b4380

uint __fastcall
FUN_005b4380(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  
  uVar2 = 0;
  piVar3 = (int *)(unaff_EDI + 0x63c);
  do {
    if (*piVar3 == 0) {
      if (uVar2 == 0xffffffff) {
        return 0xffffffff;
      }
      DAT_007a0cb4 = DAT_007a0cb4 + 1;
      *(undefined4 *)(unaff_EDI + 0x604 + uVar2 * 0x3c) = *unaff_ESI;
      iVar1 = unaff_EDI + uVar2 * 0x3c;
      *(undefined4 *)(iVar1 + 0x608) = unaff_ESI[1];
      *(undefined4 *)(iVar1 + 0x60c) = unaff_ESI[2];
      *(undefined4 *)(iVar1 + 0x614) = *param_2;
      *(undefined4 *)(iVar1 + 0x618) = param_2[1];
      *(undefined4 *)(iVar1 + 0x61c) = param_2[2];
      *(undefined4 *)(iVar1 + 0x62c) = param_3;
      *(undefined4 *)(iVar1 + 0x630) = param_4;
      *(undefined4 *)(iVar1 + 0x634) = param_5;
      *(undefined4 *)(iVar1 + 0x638) = param_6;
      *(undefined4 *)(iVar1 + 0x624) = 0x3ecccccd;
      *(undefined4 *)(iVar1 + 0x628) = 0x3e99999a;
      *(undefined4 *)(iVar1 + 0x63c) = 1;
      return uVar2;
    }
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 0xf;
  } while (uVar2 < 4);
  return 0xffffffff;
}

