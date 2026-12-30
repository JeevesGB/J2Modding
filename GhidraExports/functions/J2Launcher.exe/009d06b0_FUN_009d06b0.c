// FUN_009d06b0 at 009d06b0

/* WARNING: Instruction at (ram,0x009d06c3) overlaps instruction at (ram,0x009d06c0)
    */
/* WARNING: Removing unreachable block (ram,0x009d073f) */
/* WARNING: Removing unreachable block (ram,0x009d074b) */
/* WARNING: Removing unreachable block (ram,0x009d0752) */
/* WARNING: Removing unreachable block (ram,0x009d0751) */

undefined4 __fastcall FUN_009d06b0(byte param_1)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  byte bVar4;
  undefined4 in_EAX;
  uint unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  bool in_CF;
  byte in_TF;
  undefined1 local_8 [8];
  
  if (in_CF) {
    if ((in_TF & 1) != 0) {
      param_1 = 0xbe;
    }
    puVar1 = (uint *)(unaff_EBP + 0x24748958);
    bVar4 = param_1 & 0x1f;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 << bVar4 | unaff_EBX >> 0x20 - bVar4;
    bVar3 = (param_1 & 0x1f) != 0;
    *(char *)(unaff_EDI + 0x244489ed) =
         *(char *)(unaff_EDI + 0x244489ed) + -100 +
         (!bVar3 && local_8 < (undefined1 *)0x20 || bVar3 && (int)(uVar2 << bVar4 - 1) < 0);
    return in_EAX;
  }
  return in_EAX;
}

