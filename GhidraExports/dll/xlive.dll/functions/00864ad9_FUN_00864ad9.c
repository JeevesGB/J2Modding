// FUN_00864ad9 at 00864ad9

void __fastcall FUN_00864ad9(int param_1)

{
  CHAR *pCVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  uint uVar5;
  LPCRITICAL_SECTION p_Var6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  undefined1 auStack_60 [2];
  undefined1 local_5e;
  char local_5d;
  CHAR *local_5c;
  undefined4 *local_58;
  undefined **local_54;
  int local_50;
  undefined4 local_4c;
  int local_48 [2];
  WCHAR local_40 [16];
  CHAR local_20 [4];
  undefined4 *local_1c;
  undefined4 local_18;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d4a71;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)auStack_60;
  uVar5 = DAT_00a647e0 ^ (uint)&stack0xffffff90;
  ExceptionList = &local_c;
  local_50 = param_1 + 0x40;
  local_54 = LockRef::vftable;
  if (local_50 == 0) {
    p_Var6 = (LPCRITICAL_SECTION)0x0;
  }
  else {
    p_Var6 = (LPCRITICAL_SECTION)(param_1 + 0x44);
  }
  EnterCriticalSection(p_Var6);
  iVar8 = 1;
  local_4c = 1;
  local_4 = 0;
  local_5d = '\0';
  local_5e = 0;
  local_48[0] = 0;
  local_48[1] = 0;
  local_40[0] = L'\0';
  local_40[1] = L'\0';
  local_40[2] = L'\0';
  local_40[3] = L'\0';
  local_40[4] = L'\0';
  local_40[5] = L'\0';
  local_40[6] = L'\0';
  local_40[7] = L'\0';
  local_40[8] = L'\0';
  local_40[9] = L'\0';
  local_40[10] = L'\0';
  local_40[0xb] = L'\0';
  local_40[0xc] = L'\0';
  local_40[0xd] = L'\0';
  local_40[0xe] = L'\0';
  local_40[0xf] = L'\0';
  bVar11 = false;
  iVar7 = Ordinal_5262(0);
  cVar4 = local_5d;
  if ((iVar7 == 2) && (iVar7 = Ordinal_5261(0,local_48), cVar4 = local_5d, iVar7 == 0)) {
    Ordinal_5263(0,local_20,0x10);
    MultiByteToWideChar(0,1,local_20,-1,local_40,0x10);
    if (local_48[0] != 0 || local_48[1] != 0) {
      local_5e = 1;
      local_5c = (CHAR *)0x0;
      Ordinal_5265(0,0xfe,&local_5c);
      bVar11 = local_5c != (CHAR *)0x0;
    }
    if ((*(int *)(param_1 + 8) != local_48[0]) ||
       (cVar4 = local_5d, *(int *)(param_1 + 0xc) != local_48[1])) {
      cVar4 = '\x01';
    }
  }
  *(undefined1 *)(param_1 + 0x60) = local_5e;
  if (cVar4 == '\0') {
    do {
      if (local_50 == 0) {
        p_Var6 = (LPCRITICAL_SECTION)0x0;
      }
      else {
        p_Var6 = (LPCRITICAL_SECTION)(local_50 + 4);
      }
      LeaveCriticalSection(p_Var6);
      iVar8 = iVar8 + -1;
    } while (0 < iVar8);
    ExceptionList = local_c;
    FUN_0045228a();
    return;
  }
  piVar9 = local_48;
  piVar10 = (int *)(param_1 + 8);
  for (iVar7 = 10; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar10 = *piVar9;
    piVar9 = piVar9 + 1;
    piVar10 = piVar10 + 1;
  }
  *(bool *)(param_1 + 0x30) = bVar11;
  local_1c = (undefined4 *)FUN_00864626(uVar5);
  *(undefined1 *)((int)local_1c + 0x11) = 1;
  local_1c[1] = local_1c;
  *local_1c = local_1c;
  local_1c[2] = local_1c;
  local_18 = 0;
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_0086490c(param_1 + 0x34,**(undefined4 **)(param_1 + 0x38),param_1 + 0x34,
               *(undefined4 **)(param_1 + 0x38));
  if (local_50 == 0) {
    p_Var6 = (LPCRITICAL_SECTION)0x0;
  }
  else {
    p_Var6 = (LPCRITICAL_SECTION)(local_50 + 4);
  }
  LeaveCriticalSection(p_Var6);
  local_58 = (undefined4 *)*local_1c;
  local_5c = local_20;
  local_4c = 0;
  while( true ) {
    puVar3 = local_1c;
    puVar2 = local_58;
    pCVar1 = local_5c;
    if ((local_5c == (CHAR *)0x0) || (local_5c != local_20)) {
      _invalid_parameter_noinfo();
    }
    if (puVar2 == puVar3) break;
    if (pCVar1 == (CHAR *)0x0) {
      _invalid_parameter_noinfo();
    }
    if (puVar2 == *(undefined4 **)(pCVar1 + 4)) {
      _invalid_parameter_noinfo();
    }
    (*(code *)**(undefined4 **)puVar2[3])();
    FUN_00849017();
  }
  local_4 = local_4 & 0xffffff00;
  FUN_008640be(&local_5c,local_20,*local_1c,local_20,local_1c);
                    /* WARNING: Subroutine does not return */
  FUN_00862d11(local_1c);
}

