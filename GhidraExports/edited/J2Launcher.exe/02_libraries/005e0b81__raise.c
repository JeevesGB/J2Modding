// _raise at 005e0b81

/* WARNING: Function: __SEH_prolog replaced with injection: SEH_prolog */
/* WARNING: Function: __SEH_epilog replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _raise
   
   Library: Visual Studio 2003 Release */

int __cdecl _raise(int _SigNum)

{
  int iVar1;
  int extraout_ECX;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 local_34;
  undefined4 local_30;
  int local_28;
  int local_20;
  
  local_20 = 0;
  if (_SigNum == 2) {
    piVar3 = (int *)&DAT_00a120b8;
    pcVar4 = DAT_00a120b8;
LAB_005e0c0e:
    local_20 = 1;
  }
  else {
    if (((_SigNum != 4) && (_SigNum != 8)) && (_SigNum != 0xb)) {
      if (_SigNum == 0xf) {
        piVar3 = (int *)&DAT_00a120c4;
        pcVar4 = DAT_00a120c4;
      }
      else if (_SigNum == 0x15) {
        piVar3 = (int *)&DAT_00a120bc;
        pcVar4 = DAT_00a120bc;
      }
      else {
        if (_SigNum != 0x16) {
          return -1;
        }
        piVar3 = (int *)&DAT_00a120c0;
        pcVar4 = DAT_00a120c0;
      }
      goto LAB_005e0c0e;
    }
    local_28 = FUN_005db121();
    iVar2 = siglookup();
    piVar3 = (int *)(iVar2 + 8);
    pcVar4 = (code *)*piVar3;
  }
  iVar2 = 0;
  if (pcVar4 == (code *)&DAT_00000001) {
    return 0;
  }
  if (pcVar4 == (code *)0x0) {
    __exit(3);
    iVar2 = extraout_ECX;
  }
  if (local_20 != iVar2) {
    __lock(iVar2);
    iVar2 = 0;
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (_SigNum == 4)) {
    local_30 = *(undefined4 *)(local_28 + 0x58);
    *(int *)(local_28 + 0x58) = iVar2;
    if (_SigNum == 8) {
      local_34 = *(undefined4 *)(local_28 + 0x5c);
      *(undefined4 *)(local_28 + 0x5c) = 0x8c;
      goto LAB_005e0c6d;
    }
  }
  else {
LAB_005e0c6d:
    iVar1 = DAT_00ae9c00;
    if (_SigNum == 8) {
      for (; iVar1 < DAT_00ae9c04 + DAT_00ae9c00; iVar1 = iVar1 + 1) {
        *(int *)(*(int *)(local_28 + 0x54) + 8 + iVar1 * 0xc) = iVar2;
      }
      goto LAB_005e0c9b;
    }
  }
  *piVar3 = iVar2;
LAB_005e0c9b:
  FUN_005e0cbc();
  if (_SigNum == 8) {
    (*pcVar4)(8,*(undefined4 *)(local_28 + 0x5c));
  }
  else {
    (*pcVar4)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  *(undefined4 *)(local_28 + 0x58) = local_30;
  if (_SigNum == 8) {
    *(undefined4 *)(local_28 + 0x5c) = local_34;
  }
  return 0;
}

