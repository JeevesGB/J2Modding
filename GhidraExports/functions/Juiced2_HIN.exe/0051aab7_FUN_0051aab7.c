// FUN_0051aab7 at 0051aab7

void FUN_0051aab7(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_ECX;
  int extraout_EDX;
  
  FUN_0040a324();
  *(undefined1 *)(extraout_EDX + 0x10) = 0;
  FUN_00516b31(-1);
  FUN_0051a26e(extraout_ECX);
  puVar1 = (undefined4 *)FUN_004f4b92();
  *puVar1 = 0;
  *(undefined1 *)(extraout_EDX + 0x858) = 0xff;
  *(undefined4 *)(extraout_EDX + 0x880) = 1;
  *(undefined4 *)(extraout_EDX + 0x884) = 10000;
  *(undefined4 *)(extraout_EDX + 0x888) = 5000;
  *(undefined4 *)(extraout_EDX + 0x88c) = 0x9c4;
  FUN_004241df("SanFranCircuit1");
  *(undefined1 *)(extraout_EDX + 0x8a4) = 8;
  iVar2 = FUN_004f3194("Char01",1);
  *(char *)(extraout_EDX + 0x8a5) = (char)iVar2;
  iVar2 = FUN_004f3194("Char02",1);
  *(char *)(extraout_EDX + 0x8a6) = (char)iVar2;
  iVar2 = FUN_004f3194("Char03",1);
  *(char *)(extraout_EDX + 0x8a7) = (char)iVar2;
  *(undefined1 *)(extraout_EDX + 0x8a8) = 0;
  iVar2 = FUN_004f3194("Char04",1);
  *(char *)(extraout_EDX + 0x8a9) = (char)iVar2;
  iVar2 = FUN_004f3194("Char05",1);
  *(char *)(extraout_EDX + 0x8aa) = (char)iVar2;
  iVar2 = FUN_004f3194("Char07",1);
  *(char *)(extraout_EDX + 0x8ab) = (char)iVar2;
  iVar2 = FUN_004f3194("Char06",1);
  *(char *)(extraout_EDX + 0x8ac) = (char)iVar2;
  *(undefined1 *)(extraout_EDX + 0x8b5) = 0;
  *(undefined1 *)(extraout_EDX + 0x8b6) = 1;
  *(undefined1 *)(extraout_EDX + 0x8b7) = 2;
  *(undefined1 *)(extraout_EDX + 0x8b8) = 3;
  *(undefined1 *)(extraout_EDX + 0x8b9) = 4;
  *(undefined1 *)(extraout_EDX + 0x8ba) = 5;
  *(undefined1 *)(extraout_EDX + 0x8bb) = 6;
  *(undefined1 *)(extraout_EDX + 0x8bc) = 7;
  *(undefined1 *)(extraout_EDX + 0x8ad) = 0x7f;
  *(undefined1 *)(extraout_EDX + 0x8ae) = 0x7f;
  *(undefined1 *)(extraout_EDX + 0x8af) = 0x7f;
  *(undefined1 *)(extraout_EDX + 0x8b0) = 0x7f;
  *(undefined1 *)(extraout_EDX + 0x8b1) = 0x7f;
  *(undefined1 *)(extraout_EDX + 0x8b2) = 0x7f;
  *(undefined1 *)(extraout_EDX + 0x8b3) = 0x7f;
  *(undefined1 *)(extraout_EDX + 0x8b4) = 0x7f;
  FUN_004f4bd8();
  FUN_004f4c24(0);
  *(undefined1 **)(DAT_007992a8 + 0x48) = (undefined1 *)(extraout_EDX + 0x858);
  FUN_004f495f();
  FUN_0051a8f3();
  return;
}

