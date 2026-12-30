// FUN_0041cdbb at 0041cdbb

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0041cdcb) overlaps instruction at (ram,0x0041cdca)
    */

void __fastcall FUN_0041cdbb(int param_1,undefined2 param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  byte bVar7;
  byte *in_EAX;
  char cVar8;
  char cVar9;
  char cVar10;
  int unaff_EBX;
  char unaff_BP;
  char *unaff_ESI;
  char *pcVar11;
  int *unaff_EDI;
  byte *pbVar12;
  char in_AF;
  uint uVar5;
  ushort *puVar6;
  
  while( true ) {
    cVar9 = (char)unaff_EBX;
    *(char *)(param_1 + -0x77) = *(char *)(param_1 + -0x77) + cVar9;
    bVar1 = *in_EAX;
    *in_EAX = *in_EAX + (byte)in_EAX;
    iVar3 = *(int *)in_EAX;
    *(char *)(unaff_EDI + 0xd000ba9) = (char)unaff_EDI[0xd000ba9] + cVar9;
    cVar8 = (char)((uint)param_1 >> 8);
    *unaff_ESI = *unaff_ESI + cVar8;
    cVar10 = (char)((uint)unaff_EBX >> 8) + cVar8;
    unaff_EBX = CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(cVar10,cVar9));
    out(*(undefined4 *)unaff_ESI,param_2);
    pcVar11 = unaff_ESI + 3;
    param_2 = CONCAT11((char)((ushort)param_2 >> 8),(char)param_2 + cVar8);
    if ((POPCOUNT(*unaff_EDI - (int)(in_EAX + (-(uint)CARRY1(bVar1,(byte)in_EAX) - iVar3)) & 0xff) &
        1U) == 0) break;
    *pcVar11 = *pcVar11 + cVar8;
    in_EAX = (byte *)register0x00000010;
    unaff_ESI = pcVar11;
  }
  param_1 = param_1 + -1;
  uVar5 = CONCAT31((int3)((uint)&stack0x00000000 >> 8),in_AF * -6) & 0xffff000f;
  bVar4 = (byte)uVar5;
  bVar7 = (char)((uint)&stack0x00000000 >> 8) - in_AF;
  puVar6 = (ushort *)CONCAT22((short)(uVar5 >> 0x10),CONCAT11(bVar7,bVar4));
  out(*(undefined4 *)pcVar11,param_2);
  pbVar12 = (byte *)(unaff_ESI + 0x1f);
  bVar2 = *pbVar12;
  *pbVar12 = *pbVar12 + bVar7;
  *puVar6 = *puVar6 + (ushort)CARRY1(bVar2,bVar7) * ((bVar4 & 3) - (*puVar6 & 3));
  *(int *)(unaff_EBX + 0x12020047) = (int)(unaff_ESI + 7 + *(int *)(unaff_EBX + 0x12020047));
  out(*(undefined4 *)(unaff_ESI + 7),param_2);
  pcVar11 = (char *)CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + unaff_BP);
  pbVar12 = (byte *)(*(int *)(in_EAX + (-(uint)CARRY1(bVar1,(byte)in_EAX) - iVar3)) + 5);
  unaff_ESI[-0x42ff974a] = unaff_ESI[-0x42ff974a] + cVar10 + unaff_BP;
  *pcVar11 = *pcVar11 + (char)((uint)param_1 >> 8);
  *pbVar12 = *pbVar12 | 0xec;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

