// FUN_009a0c0e at 009a0c0e

uint __thiscall FUN_009a0c0e(int param_1,short param_2,int *param_3,LPWSTR param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int *piVar4;
  LPWSTR lpWideCharStr;
  char cVar5;
  int iVar6;
  DWORD DVar7;
  uint cbMultiByte;
  
  lpWideCharStr = param_4;
  piVar4 = param_3;
  iVar6 = *param_3;
  if (param_4 != (LPWSTR)0x0) {
    if (iVar6 == 0) {
      return 0x8007007a;
    }
    *param_4 = L'\0';
    *param_3 = 1;
    if (((param_2 != -1) && (iVar2 = *(int *)(param_1 + 0x1c), iVar2 != 0)) &&
       (cVar5 = FUN_009a0987(&param_2,&param_3), cVar5 != '\0')) {
      puVar3 = *(undefined2 **)((int)param_3 * 6 + 2 + iVar2);
      uVar1 = *puVar3;
      cbMultiByte = (uint)CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
      if ((cbMultiByte == 0) || (iVar6 == 1)) {
        *piVar4 = 1;
        *lpWideCharStr = L'\0';
        return 0;
      }
      iVar6 = MultiByteToWideChar(0xfde9,0,(LPCSTR)(puVar3 + 1),cbMultiByte,lpWideCharStr,iVar6 + -1
                                 );
      if (iVar6 != 0) {
        lpWideCharStr[iVar6] = L'\0';
        *piVar4 = iVar6 + 1;
        return 0;
      }
      DVar7 = GetLastError();
      if ((int)DVar7 < 1) {
        return DVar7;
      }
      return DVar7 & 0xffff | 0x80070000;
    }
  }
  return 0x80070057;
}

