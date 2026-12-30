// FUN_00548807 at 00548807

int FUN_00548807(undefined1 *param_1,LPSTR param_2,undefined2 *param_3)

{
  int iVar1;
  GEOID Location;
  int iVar2;
  LPCSTR lpStr1;
  uint uVar3;
  
  if ((short)param_2 == 0) {
    iVar1 = -0x3ffffff3;
  }
  else {
    Location = GetUserGeoID(0x10);
    if (((Location == -1) || (iVar1 = GetGeoInfoA(Location,4,(LPSTR)0x0,0,0), iVar1 < 1)) ||
       (iVar2 = FUN_00543057(0x4000000,iVar1,&param_2), iVar2 < 0)) {
      iVar1 = -1;
    }
    else {
      iVar2 = GetGeoInfoA(Location,4,param_2,iVar1,0);
      iVar1 = -1;
      if (0 < iVar2) {
        uVar3 = 0;
        lpStr1 = "AE";
        do {
          iVar2 = StrCmpNIA(lpStr1,param_2,2);
          if (iVar2 == 0) {
            *param_1 = (&DAT_004052f3)[uVar3 * 4];
            *param_3 = 1;
            iVar1 = 0;
            break;
          }
          uVar3 = uVar3 + 1;
          lpStr1 = lpStr1 + 4;
        } while (uVar3 < 0x6d);
      }
      FUN_005430c2(param_2);
    }
    if (iVar1 == -1) {
      *param_1 = 0x67;
      *param_3 = 1;
      iVar1 = 0;
    }
  }
  return iVar1;
}

