// _raise at 00409af3

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _raise
   
   Library: Visual Studio 2005 Release */

int __cdecl _raise(int _SigNum)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  DWORD *pDVar7;
  DWORD local_34;
  DWORD local_30;
  int local_28;
  
  pDVar7 = (DWORD *)0x0;
  bVar1 = false;
  if (_SigNum < 0xc) {
    if (_SigNum != 0xb) {
      if (_SigNum == 2) {
        puVar6 = &DAT_00416d44;
        iVar3 = DAT_00416d44;
        goto LAB_00409ba8;
      }
      if (_SigNum != 4) {
        if (_SigNum == 6) goto LAB_00409b86;
        if (_SigNum != 8) goto LAB_00409b6a;
      }
    }
    pDVar7 = FUN_00407f38();
    if (pDVar7 == (DWORD *)0x0) {
      return -1;
    }
    uVar2 = siglookup(pDVar7[0x17]);
    puVar6 = (undefined4 *)(uVar2 + 8);
    pcVar4 = (code *)*puVar6;
  }
  else {
    if (_SigNum == 0xf) {
      puVar6 = &DAT_00416d50;
      iVar3 = DAT_00416d50;
    }
    else if (_SigNum == 0x15) {
      puVar6 = &DAT_00416d48;
      iVar3 = DAT_00416d48;
    }
    else {
      if (_SigNum != 0x16) {
LAB_00409b6a:
        pDVar7 = FUN_004075c0();
        *pDVar7 = 0x16;
        FUN_004062e2((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        return -1;
      }
LAB_00409b86:
      puVar6 = &DAT_00416d4c;
      iVar3 = DAT_00416d4c;
    }
LAB_00409ba8:
    bVar1 = true;
    pcVar4 = (code *)FUN_00407d93(iVar3);
  }
  if (pcVar4 == (code *)0x1) {
    return 0;
  }
  if (pcVar4 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (bVar1) {
    __lock(0);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (_SigNum == 4)) {
    local_30 = pDVar7[0x18];
    pDVar7[0x18] = 0;
    if (_SigNum == 8) {
      local_34 = pDVar7[0x19];
      pDVar7[0x19] = 0x8c;
      goto LAB_00409c0c;
    }
  }
  else {
LAB_00409c0c:
    if (_SigNum == 8) {
      for (local_28 = DAT_00415558; local_28 < DAT_0041555c + DAT_00415558; local_28 = local_28 + 1)
      {
        *(undefined4 *)(local_28 * 0xc + 8 + pDVar7[0x17]) = 0;
      }
      goto LAB_00409c46;
    }
  }
  uVar5 = __encoded_null();
  *puVar6 = uVar5;
LAB_00409c46:
  FUN_00409c67();
  if (_SigNum == 8) {
    (*pcVar4)(8,pDVar7[0x19]);
  }
  else {
    (*pcVar4)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  pDVar7[0x18] = local_30;
  if (_SigNum == 8) {
    pDVar7[0x19] = local_34;
  }
  return 0;
}

