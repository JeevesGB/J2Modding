// __isindst_nolock at 006ccb00

/* Library Function - Single Match
    __isindst_nolock
   
   Library: Visual Studio 2005 Release */

bool __isindst_nolock(void)

{
  int iVar1;
  bool bVar2;
  errno_t eVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *unaff_EDI;
  uint uVar7;
  uint uVar8;
  int local_8;
  
  local_8 = 0;
  eVar3 = __get_daylight(&local_8);
  if (eVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
  if (local_8 == 0) {
    return false;
  }
  uVar7 = unaff_EDI[5];
  if ((uVar7 != DAT_00766820) || (uVar7 != DAT_0076682c)) {
    if (DAT_007981a4 == 0) {
      cvtdate(1,1,uVar7,1,0,0,0,0,0);
      cvtdate(0,1,unaff_EDI[5],5,0,0,0,0,0);
    }
    else {
      if (DAT_00798190 != 0) {
        uVar8 = (uint)DAT_00798196;
        uVar4 = 0;
        uVar5 = 0;
      }
      else {
        uVar4 = (uint)DAT_00798194;
        uVar8 = 0;
        uVar5 = (uint)DAT_00798196;
      }
      cvtdate(1,(uint)(DAT_00798190 == 0),uVar7,uVar5,uVar4,uVar8,(uint)DAT_0079819a,
              (uint)DAT_0079819c,(uint)DAT_0079819e);
      if (DAT_0079813c != 0) {
        uVar8 = (uint)DAT_00798142;
        uVar4 = 0;
        uVar5 = 0;
        uVar7 = unaff_EDI[5];
      }
      else {
        uVar4 = (uint)DAT_00798140;
        uVar8 = 0;
        uVar5 = (uint)DAT_00798142;
        uVar7 = unaff_EDI[5];
      }
      cvtdate(0,(uint)(DAT_0079813c == 0),uVar7,uVar5,uVar4,uVar8,(uint)DAT_00798146,
              (uint)DAT_00798148,(uint)DAT_0079814a);
    }
  }
  iVar1 = unaff_EDI[7];
  if (DAT_00766824 < DAT_00766830) {
    if ((iVar1 < DAT_00766824) || (DAT_00766830 < iVar1)) {
      return false;
    }
    if ((DAT_00766824 < iVar1) && (iVar1 < DAT_00766830)) {
      return true;
    }
  }
  else {
    if (iVar1 < DAT_00766830) {
      return true;
    }
    if (DAT_00766824 < iVar1) {
      return true;
    }
    if ((DAT_00766830 < iVar1) && (iVar1 < DAT_00766824)) {
      return false;
    }
  }
  iVar6 = ((unaff_EDI[2] * 0x3c + unaff_EDI[1]) * 0x3c + *unaff_EDI) * 1000;
  if (iVar1 == DAT_00766824) {
    bVar2 = DAT_00766828 <= iVar6;
  }
  else {
    bVar2 = iVar6 < DAT_00766834;
  }
  return bVar2;
}

