// __isindst_lk at 005e1163

/* Library Function - Single Match
    __isindst_lk
   
   Library: Visual Studio 2003 Release */

bool __isindst_lk(void)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int *unaff_EBX;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  if (DAT_00ae9e74 == 0) {
    return false;
  }
  iVar1 = unaff_EBX[5];
  if ((iVar1 != DAT_00ae9f08) || (iVar1 != DAT_00ae9f14)) {
    if (DAT_00a1217c == 0) {
      cvtdate(1,1,iVar1,1,0,0,0,0,0);
      cvtdate(0,1,iVar1,5,0,0,0,0,0);
    }
    else {
      if (DAT_00a12168 != 0) {
        uVar5 = 0;
        uVar4 = 0;
        uVar6 = DAT_00a1216e;
      }
      else {
        uVar5 = DAT_00a1216c;
        uVar4 = DAT_00a1216e;
        uVar6 = 0;
      }
      cvtdate(1,DAT_00a12168 == 0,iVar1,uVar4,uVar5,uVar6,DAT_00a12172,DAT_00a12174,DAT_00a12176);
      if (DAT_00a12114 != 0) {
        uVar5 = 0;
        uVar4 = 0;
        uVar6 = DAT_00a1211a;
      }
      else {
        uVar5 = DAT_00a12118;
        uVar4 = DAT_00a1211a;
        uVar6 = 0;
      }
      cvtdate(0,DAT_00a12114 == 0,iVar1,uVar4,uVar5,uVar6,DAT_00a1211e,DAT_00a12120,DAT_00a12122);
    }
  }
  iVar1 = unaff_EBX[7];
  if (DAT_00ae9f0c < DAT_00ae9f18) {
    if ((iVar1 < DAT_00ae9f0c) || (DAT_00ae9f18 < iVar1)) {
      return false;
    }
    if ((DAT_00ae9f0c < iVar1) && (iVar1 < DAT_00ae9f18)) {
      return true;
    }
  }
  else {
    if (iVar1 < DAT_00ae9f18) {
      return true;
    }
    if (DAT_00ae9f0c < iVar1) {
      return true;
    }
    if ((DAT_00ae9f18 < iVar1) && (iVar1 < DAT_00ae9f0c)) {
      return false;
    }
  }
  iVar3 = ((unaff_EBX[2] * 0x3c + unaff_EBX[1]) * 0x3c + *unaff_EBX) * 1000;
  if (iVar1 == DAT_00ae9f0c) {
    bVar2 = (int)PTR_DAT_00ae9f10 <= iVar3;
  }
  else {
    bVar2 = iVar3 < (int)PTR_DAT_00ae9f1c;
  }
  return bVar2;
}

