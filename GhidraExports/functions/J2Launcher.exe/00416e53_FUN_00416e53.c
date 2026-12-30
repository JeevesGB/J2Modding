// FUN_00416e53 at 00416e53

undefined4 __fastcall FUN_00416e53(undefined4 param_1,undefined2 param_2)

{
  int *piVar1;
  char *pcVar2;
  undefined1 uVar3;
  undefined4 in_EAX;
  int iVar4;
  int unaff_EBX;
  int unaff_EBP;
  int iVar5;
  int *unaff_ESI;
  int unaff_EDI;
  undefined2 in_DS;
  undefined1 auStack_5 [5];
  
  *(int *)(unaff_EBP + -0x61) = *(int *)(unaff_EBP + -0x61) + unaff_EDI;
  iVar5 = unaff_EBP - *unaff_ESI;
  uVar3 = in(param_2);
  iVar4 = CONCAT31((int3)((uint)in_EAX >> 8),uVar3);
  *(char *)(unaff_EBX + 0x26009913) = *(char *)(unaff_EBX + 0x26009913) + (char)((uint)param_1 >> 8)
  ;
  *(char *)((int)unaff_ESI + -0x41ff655d) =
       *(char *)((int)unaff_ESI + -0x41ff655d) + (char)((uint)in_EAX >> 8);
  if ((int)&stack0x00000000 < 1) {
    iVar4 = iVar4 + -0x2e62001;
    *(int *)(iVar5 + -0x79) = *(int *)(iVar5 + -0x79) + unaff_EDI;
    pcVar2 = (char *)segment(in_DS,(short)unaff_EBX + (short)auStack_5 + (short)unaff_ESI);
    *pcVar2 = *pcVar2 + ';';
    return CONCAT22((short)((uint)iVar4 >> 0x10),
                    (ushort)(byte)((char)iVar4 + (char)((uint)iVar4 >> 8) * 'q'));
  }
  piVar1 = (int *)(iVar5 * 2 + 0x3b);
  *piVar1 = *piVar1 + -0x80;
  iRam7500ce4e = iRam7500ce4e + iVar4;
  return CONCAT31((int3)((uint)iVar5 >> 8),uRamb300af15);
}

