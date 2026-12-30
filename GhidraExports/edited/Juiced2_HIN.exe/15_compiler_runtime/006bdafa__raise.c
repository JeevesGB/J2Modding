// _raise at 006bdafa

/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */
/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* Library Function - Single Match
    _raise
   
   Library: Visual Studio 2005 Release */

int __cdecl _raise(int _SigNum)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  DWORD *pDVar6;
  DWORD local_34;
  DWORD local_30;
  int local_28;
  int local_20;
  
  pDVar6 = (DWORD *)0x0;
  local_20 = 0;
  if (_SigNum < 0xc) {
    if (_SigNum != 0xb) {
      if (_SigNum == 2) {
        puVar5 = &DAT_007976fc;
        iVar3 = DAT_007976fc;
        goto LAB_006bdbaf;
      }
      if (_SigNum != 4) {
        if (_SigNum == 6) goto LAB_006bdb8d;
        if (_SigNum != 8) goto LAB_006bdb71;
      }
    }
    pDVar6 = FUN_006c026e();
    if (pDVar6 == (DWORD *)0x0) {
      return -1;
    }
    uVar1 = siglookup(pDVar6[0x17]);
    puVar5 = (undefined4 *)(uVar1 + 8);
    pcVar2 = (code *)*puVar5;
  }
  else {
    if (_SigNum == 0xf) {
      puVar5 = &DAT_00797708;
      iVar3 = DAT_00797708;
    }
    else if (_SigNum == 0x15) {
      puVar5 = &DAT_00797700;
      iVar3 = DAT_00797700;
    }
    else {
      if (_SigNum != 0x16) {
LAB_006bdb71:
        pDVar6 = FUN_006bffa2();
        *pDVar6 = 0x16;
        FUN_006bff43((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        return -1;
      }
LAB_006bdb8d:
      puVar5 = &DAT_00797704;
      iVar3 = DAT_00797704;
    }
LAB_006bdbaf:
    local_20 = 1;
    pcVar2 = (code *)FUN_006c00c9(iVar3);
  }
  iVar3 = 0;
  if (pcVar2 == (code *)0x1) {
    return 0;
  }
  if (pcVar2 == (code *)0x0) {
    iVar3 = __exit(3);
  }
  if (local_20 != iVar3) {
    __lock(iVar3);
  }
  if (((_SigNum == 8) || (_SigNum == 0xb)) || (_SigNum == 4)) {
    local_30 = pDVar6[0x18];
    pDVar6[0x18] = 0;
    if (_SigNum == 8) {
      local_34 = pDVar6[0x19];
      pDVar6[0x19] = 0x8c;
      goto LAB_006bdc13;
    }
  }
  else {
LAB_006bdc13:
    if (_SigNum == 8) {
      for (local_28 = DAT_00766058; local_28 < DAT_0076605c + DAT_00766058; local_28 = local_28 + 1)
      {
        *(undefined4 *)(local_28 * 0xc + 8 + pDVar6[0x17]) = 0;
      }
      goto LAB_006bdc4d;
    }
  }
  uVar4 = __encoded_null();
  *puVar5 = uVar4;
LAB_006bdc4d:
  FUN_006bdc6e();
  if (_SigNum == 8) {
    (*pcVar2)(8,pDVar6[0x19]);
  }
  else {
    (*pcVar2)(_SigNum);
    if ((_SigNum != 0xb) && (_SigNum != 4)) {
      return 0;
    }
  }
  pDVar6[0x18] = local_30;
  if (_SigNum == 8) {
    pDVar6[0x19] = local_34;
  }
  return 0;
}

