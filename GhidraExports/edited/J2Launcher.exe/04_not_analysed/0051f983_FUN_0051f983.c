// FUN_0051f983 at 0051f983

/* WARNING: Instruction at (ram,0x0051f9b1) overlaps instruction at (ram,0x0051f9af)
    */
/* WARNING: Removing unreachable block (ram,0x0051f9af) */

char __fastcall FUN_0051f983(undefined1 *param_1,byte param_2,char param_3)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  undefined4 in_EAX;
  int iVar4;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  char in_stack_00000014;
  
  iVar4 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + '\x0f');
  *unaff_EDI = *unaff_ESI;
  pcVar2 = (char *)(iVar4 + 0x1df89090);
  *pcVar2 = *pcVar2 + param_2;
  *param_1 = *param_1;
  pbVar1 = (byte *)(iVar4 + 0x16);
  bVar3 = *pbVar1;
  *pbVar1 = *pbVar1 + param_2;
  if (!CARRY1(bVar3,param_2) && *pbVar1 != 0) {
    in_stack_00000014 = param_3 + '$';
  }
  return in_stack_00000014;
}

