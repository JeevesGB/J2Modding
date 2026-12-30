// FUN_0041599e at 0041599e

/* WARNING: Instruction at (ram,0x0041599f) overlaps instruction at (ram,0x0041599e)
    */
/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_0041599e(int param_1,undefined4 param_2)

{
  char *pcVar1;
  code *pcVar2;
  char cVar5;
  undefined4 in_EAX;
  char *pcVar3;
  uint uVar4;
  char cVar6;
  char cVar7;
  char cVar8;
  int unaff_EBX;
  char *unaff_ESI;
  int unaff_EDI;
  bool in_CF;
  byte in_AF;
  
  if (in_CF) {
    while( true ) {
      *unaff_ESI = *unaff_ESI + (char)in_EAX;
      cVar5 = (char)((uint)in_EAX >> 8);
      *(char *)(unaff_EBX + -0x20) = *(char *)(unaff_EBX + -0x20) + cVar5;
      if (param_1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      pcVar1 = unaff_ESI + 4;
      out(*(undefined4 *)unaff_ESI,(short)param_2);
      cVar7 = (char)unaff_EBX;
      cVar6 = (char)((uint)param_1 >> 8);
      cVar8 = (char)((uint)unaff_EBX >> 8) + cVar6;
      unaff_EBX = CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(cVar8,cVar7));
      if (param_1 == 0) {
        halt_baddata();
      }
      *(char *)(unaff_EDI + -0x25ff92ce) = *(char *)(unaff_EDI + -0x25ff92ce) + cVar6;
      pcVar3 = (char *)(*(int *)(CONCAT22((short)((uint)in_EAX >> 0x10),
                                          CONCAT11(cVar5 + cVar7,(char)in_EAX + (char)param_2)) +
                                -0x6b52af00) * -9);
      *pcVar3 = *pcVar3 + (char)param_2;
      *(char *)(unaff_EDI + -0x4f) = *(char *)(unaff_EDI + -0x4f) + cVar8;
      unaff_ESI = pcVar3 + 1;
      out(*pcVar3,(short)param_2);
      pcVar3[0x5e] = pcVar3[0x5e] + cVar7;
      in_AF = 9 < ((byte)pcVar1 & 0xf) | in_AF;
      uVar4 = CONCAT31((int3)((uint)pcVar1 >> 8),(byte)pcVar1 + in_AF * -6) & 0xffffff0f;
      in_EAX = CONCAT22((short)(uVar4 >> 0x10),
                        CONCAT11((char)((uint)pcVar1 >> 8) - in_AF,(char)uVar4));
      *unaff_ESI = *unaff_ESI >> 1;
      if (param_1 != -1) break;
      *(char *)(unaff_EBX + 0x4f) = *(char *)(unaff_EBX + 0x4f) + (char)((uint)param_2 >> 8);
      param_1 = 0;
    }
  }
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

