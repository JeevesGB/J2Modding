// _strupr_s_l_stat at 006b98ca

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* Library Function - Single Match
    int __cdecl _strupr_s_l_stat(char *,unsigned int,struct localeinfo_struct *)
   
   Library: Visual Studio 2005 Release */

int __cdecl _strupr_s_l_stat(char *param_1,uint param_2,localeinfo_struct *param_3)

{
  char cVar1;
  LPCWSTR _LocaleName;
  uint uVar2;
  DWORD *pDVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  char *unaff_EDI;
  DWORD DVar7;
  char *local_c;
  
  uVar2 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  if (unaff_EDI == (char *)0x0) {
LAB_006b98e2:
    pDVar3 = FUN_006bffa2();
    DVar7 = 0x16;
  }
  else {
    pcVar4 = (char *)_strnlen(unaff_EDI,(size_t)param_1);
    if (param_1 <= pcVar4) {
      *unaff_EDI = '\0';
      goto LAB_006b98e2;
    }
    _LocaleName = *(LPCWSTR *)(*(int *)param_2 + 0x14);
    if (_LocaleName == (LPCWSTR)0x0) {
      cVar1 = *unaff_EDI;
      while (cVar1 != '\0') {
        cVar1 = *unaff_EDI;
        if (('`' < cVar1) && (cVar1 < '{')) {
          *unaff_EDI = cVar1 + -0x20;
        }
        unaff_EDI = unaff_EDI + 1;
        cVar1 = *unaff_EDI;
      }
      goto LAB_006b9a35;
    }
    pcVar4 = (char *)___crtLCMapStringA((_locale_t)param_2,_LocaleName,0x200,unaff_EDI,-1,(LPSTR)0x0
                                        ,0,*(int *)(*(int *)param_2 + 4),1);
    if (pcVar4 == (char *)0x0) {
      pDVar3 = FUN_006bffa2();
      *pDVar3 = 0x2a;
LAB_006b996c:
      FUN_006bffa2();
      goto LAB_006b9a35;
    }
    if (pcVar4 <= param_1) {
      if (((int)pcVar4 < 1) || (0xffffffe0U / (uint)pcVar4 == 0)) {
        local_c = (char *)0x0;
      }
      else if (pcVar4 + 8 < (char *)0x401) {
        puVar5 = (undefined4 *)&stack0xffffffe8;
        local_c = &stack0xffffffe8;
        if (&stack0x00000000 != (undefined1 *)0x18) {
LAB_006b99c9:
          local_c = (char *)(puVar5 + 2);
        }
      }
      else {
        puVar5 = _malloc((size_t)(pcVar4 + 8));
        local_c = (char *)0x0;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0xdddd;
          goto LAB_006b99c9;
        }
      }
      if (local_c != (char *)0x0) {
        iVar6 = ___crtLCMapStringA((_locale_t)param_2,*(LPCWSTR *)(*(int *)param_2 + 0x14),0x200,
                                   unaff_EDI,-1,local_c,(int)pcVar4,*(int *)(*(int *)param_2 + 4),1)
        ;
        if (iVar6 == 0) {
          pDVar3 = FUN_006bffa2();
          *pDVar3 = 0x2a;
        }
        else {
          _strcpy_s(unaff_EDI,(rsize_t)param_1,local_c);
        }
        __freea(local_c);
        goto LAB_006b9a35;
      }
      pDVar3 = FUN_006bffa2();
      *pDVar3 = 0xc;
      goto LAB_006b996c;
    }
    *unaff_EDI = '\0';
    pDVar3 = FUN_006bffa2();
    DVar7 = 0x22;
  }
  *pDVar3 = DVar7;
  FUN_006bff43((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
LAB_006b9a35:
  iVar6 = __security_check_cookie(uVar2 ^ (uint)&stack0xfffffffc);
  return iVar6;
}

