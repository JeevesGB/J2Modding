// FUN_004085eb at 004085eb

void __fastcall FUN_004085eb(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 in_EAX;
  int unaff_ESI;
  int unaff_EDI;
  
  uVar1 = in((short)param_2);
  *(uint *)(unaff_EDI + -0x14 + param_1 * 4) = CONCAT31((int3)((uint)in_EAX >> 8),uVar1);
  *(undefined4 *)(unaff_EDI + -0x10 + param_1 * 4) =
       *(undefined4 *)(unaff_ESI + -0x10 + param_1 * 4);
  *(undefined4 *)(unaff_EDI + -0xc + param_1 * 4) = *(undefined4 *)(unaff_ESI + -0xc + param_1 * 4);
  *(undefined4 *)(unaff_EDI + -8 + param_1 * 4) = *(undefined4 *)(unaff_ESI + -8 + param_1 * 4);
  *(undefined4 *)(unaff_EDI + -4 + param_1 * 4) = *(undefined4 *)(unaff_ESI + -4 + param_1 * 4);
                    /* WARNING: Could not recover jumptable at 0x0040861b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&switchD_0040852c::switchdataD_00408624)[param_2])();
  return;
}

