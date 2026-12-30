// FUN_00483cad at 00483cad

/* WARNING: Instruction at (ram,0x00483d5c) overlaps instruction at (ram,0x00483d59)
    */
/* WARNING: Removing unreachable block (ram,0x00483ccc) */
/* WARNING: Removing unreachable block (ram,0x00483cd7) */
/* WARNING: Removing unreachable block (ram,0x00483d1a) */

ulonglong __fastcall FUN_00483cad(int param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  uint unaff_EBX;
  int unaff_EBP;
  byte in_TF;
  char *pcVar5;
  
  *(char *)(param_1 + -0x41e7db8c) = *(char *)(param_1 + -0x41e7db8c) + (char)param_1;
  if ((in_TF & 1) != 0) {
    param_1 = 0x7be;
  }
  bVar4 = (byte)param_1;
  pcVar5 = (char *)0x5000483c;
  if ((in_TF & 1) != 0) {
    bVar4 = 0xbe;
  }
  while( true ) {
    *(uint *)(unaff_EBP + 0x30057658) =
         *(uint *)(unaff_EBP + 0x30057658) << (bVar4 & 0x1f) | unaff_EBX >> 0x20 - (bVar4 & 0x1f);
    *pcVar5 = *pcVar5 + (char)pcVar5;
    pbVar1 = (byte *)(pcVar5 + 0x245c8b90);
    bVar2 = *pbVar1;
    *pbVar1 = *pbVar1 + (byte)param_2;
    if (&stack0x00000024 < &DAT_00000004) break;
    pcVar5 = (char *)0xc1a212c6;
  }
  uVar3 = CONCAT31((int3)((uint)pcVar5 >> 8),(char)pcVar5 + 'W' + CARRY1(bVar2,(byte)param_2)) +
          0x21731bb1;
  if (param_2 + -1 != 0) {
    return CONCAT44(param_2 + -1,uVar3);
  }
  return (ulonglong)uVar3;
}

