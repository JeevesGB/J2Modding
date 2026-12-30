// _raise at 1000320f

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
        puVar6 = &DAT_1000b2d0;
        iVar3 = DAT_1000b2d0;
        goto LAB_100032c4;
      }
      if (_SigNum != 4) {
        if (_SigNum == 6) goto LAB_100032a2;
        if (_SigNum != 8) goto LAB_10003286;
      }
    }
    pDVar7 = FUN_10001874();
    if (pDVar7 == (DWORD *)0x0) {
      return -1;
    }
    uVar2 = siglookup(pDVar7[0x17]);
    puVar6 = (undefined4 *)(uVar2 + 8);
    pcVar4 = (code *)*puVar6;
  }
  else {
    if (_SigNum == 0xf) {
      puVar6 = &DAT_1000b2dc;
      iVar3 = DAT_1000b2dc;
    }
    else if (_SigNum == 0x15) {
      puVar6 = &DAT_1000b2d4;
      iVar3 = DAT_1000b2d4;
    }
    else {
      if (_SigNum != 0x16) {
LAB_10003286:
        puVar6 = (undefined4 *)FUN_10002ebf();
        *puVar6 = 0x16;
        FUN_10002e60((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        return -1;
      }
LAB_100032a2:
      puVar6 = &DAT_1000b2d8;
      iVar3 = DAT_1000b2d8;
    }
LAB_100032c4:
    bVar1 = true;
    pcVar4 = (code *)FUN_100016cf(iVar3);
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
      goto LAB_10003328;
    }
  }
  else {
LAB_10003328:
    if (_SigNum == 8) {
      for (local_28 = DAT_1000a0c8; local_28 < DAT_1000a0cc + DAT_1000a0c8; local_28 = local_28 + 1)
      {
        *(undefined4 *)(local_28 * 0xc + 8 + pDVar7[0x17]) = 0;
      }
      goto LAB_10003362;
    }
  }
  uVar5 = __encoded_null();
  *puVar6 = uVar5;
LAB_10003362:
  FUN_10003383();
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

