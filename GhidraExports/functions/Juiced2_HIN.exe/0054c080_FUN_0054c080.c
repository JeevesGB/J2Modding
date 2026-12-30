// FUN_0054c080 at 0054c080

void FUN_0054c080(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_ESI;
  
  iVar1 = FUN_00570230(*(ushort **)(unaff_ESI + 0xd4));
  if (iVar1 != 0) {
    *(undefined4 *)(unaff_ESI + 0xd8) = *(undefined4 *)(unaff_ESI + 0xd4);
    FUN_0040c480((undefined4 *)(unaff_ESI + 0xd4));
  }
  *(char *)(unaff_ESI + 0xe5) = (char)((uint)param_2 >> 8);
  *(char *)(unaff_ESI + 0xe4) = (char)param_2;
  *(undefined1 *)(unaff_ESI + 0xe7) = param_2._3_1_;
  *(undefined1 *)(unaff_ESI + 0xe6) = param_2._2_1_;
  *(undefined4 *)(unaff_ESI + 0xe8) = param_3;
  *(undefined4 *)(unaff_ESI + 200) = 0;
  return;
}

