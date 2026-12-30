// __isindst_lk at 00aff83c

/* WARNING: Removing unreachable block (ram,0x00aff89b) */
/* WARNING: Removing unreachable block (ram,0x00aff8f4) */
/* Library Function - Single Match
    __isindst_lk
   
   Library: Visual Studio 2003 Release */

bool __isindst_lk(void)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int *unaff_EBX;
  
  if (DAT_00421e7c == 0) {
    return false;
  }
  iVar1 = unaff_EBX[5];
  if ((iVar1 != DAT_00421f10) || (iVar1 != DAT_00421f1c)) {
    if (DAT_00423eec == 0) {
      cvtdate(1,1,iVar1,1,0,0,0,0,0);
      cvtdate(0,1,iVar1,5,0,0,0,0,0);
    }
    else {
      cvtdate(1,0,iVar1,0,0,0xc387,0x7e29,0xb608,0x4c32);
      cvtdate(0,0,iVar1,0,0,0xd1cc,0x3f28,0xc7ed,0x327d);
    }
  }
  iVar1 = unaff_EBX[7];
  if (DAT_00421f14 < DAT_00421f20) {
    if ((iVar1 < DAT_00421f14) || (DAT_00421f20 < iVar1)) {
      return false;
    }
    if ((DAT_00421f14 < iVar1) && (iVar1 < DAT_00421f20)) {
      return true;
    }
  }
  else {
    if (iVar1 < DAT_00421f20) {
      return true;
    }
    if (DAT_00421f14 < iVar1) {
      return true;
    }
    if ((DAT_00421f20 < iVar1) && (iVar1 < DAT_00421f14)) {
      return false;
    }
  }
  iVar3 = ((unaff_EBX[2] * 0x3c + unaff_EBX[1]) * 0x3c + *unaff_EBX) * 1000;
  if (iVar1 == DAT_00421f14) {
    bVar2 = DAT_00421f18 <= iVar3;
  }
  else {
    bVar2 = iVar3 < DAT_00421f24;
  }
  return bVar2;
}

