// FUN_008a11cc at 008a11cc

bool FUN_008a11cc(PACL param_1)

{
  int iVar1;
  PSID pvVar2;
  BOOL BVar3;
  byte *pbVar4;
  PDWORD pDVar5;
  int iVar6;
  ULONG local_18;
  uint local_14;
  PEXPLICIT_ACCESS_A local_10;
  PSID local_c;
  DWORD local_8;
  
  iVar6 = 0;
  local_c = (PSID)0x0;
  local_18 = 0;
  local_10 = (PEXPLICIT_ACCESS_A)0x0;
  local_8 = FUN_008a1043(&local_c);
  if ((local_8 == 0) &&
     (local_8 = GetExplicitEntriesFromAclA(param_1,&local_18,&local_10), local_8 == 0)) {
    param_1 = (PACL)0x0;
    local_14 = 0;
    if (local_18 != 0) {
      do {
        iVar1 = *(int *)((int)&local_10->grfAccessMode + iVar6);
        if (iVar1 == 3) {
          if (*(int *)((int)&(local_10->Trustee).TrusteeForm + iVar6) == 0) {
            pvVar2 = *(PSID *)((int)&(local_10->Trustee).ptstrName + iVar6);
            BVar3 = IsValidSid(pvVar2);
            if (BVar3 == 0) goto LAB_008a12b5;
            pbVar4 = GetSidSubAuthorityCount(pvVar2);
            pDVar5 = GetSidSubAuthority(pvVar2,*pbVar4 - 1);
            if (*pDVar5 != 2) goto LAB_008a12b5;
            param_1 = (PACL)((uint)param_1 | 1);
          }
        }
        else if (iVar1 == 1) {
          if (*(int *)((int)&(local_10->Trustee).TrusteeForm + iVar6) == 0) {
            pvVar2 = *(PSID *)((int)&(local_10->Trustee).ptstrName + iVar6);
            BVar3 = IsValidSid(pvVar2);
            if (BVar3 == 0) {
              local_8 = 0x57;
              break;
            }
            BVar3 = EqualSid(pvVar2,local_c);
            if (BVar3 == 0) goto LAB_008a12b5;
            param_1 = (PACL)((uint)param_1 | 2);
          }
        }
        else {
          local_8 = 0x57;
        }
        local_14 = local_14 + 1;
        iVar6 = iVar6 + 0x20;
      } while (local_14 < local_18);
      if ((local_8 != 0) || (param_1 == (PACL)0x3)) goto LAB_008a12bc;
    }
LAB_008a12b5:
    local_8 = 0x57;
  }
LAB_008a12bc:
  if (local_c != (HLOCAL)0x0) {
    LocalFree(local_c);
  }
  if (local_10 != (PEXPLICIT_ACCESS_A)0x0) {
    LocalFree(local_10);
  }
  return local_8 == 0;
}

