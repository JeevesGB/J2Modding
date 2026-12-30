// FUN_00b728f8 at 00b728f8

int FUN_00b728f8(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  BOOL BVar4;
  DWORD unaff_EBX;
  PSID *unaff_ESI;
  DWORD unaff_EDI;
  bool bVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_e4 [4];
  undefined4 uStack_e0;
  undefined **ppuStack_dc;
  undefined4 uStack_d8;
  DWORD nSubAuthority1;
  DWORD nSubAuthority3;
  PACL pDacl;
  PSECURITY_DESCRIPTOR *nSubAuthority2;
  undefined4 ****nSubAuthority3_00;
  int iVar6;
  DWORD in_stack_ffffff60;
  PSID *in_stack_ffffff64;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_84 [24];
  undefined4 local_6c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [24];
  undefined4 local_50;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [4];
  undefined4 ***local_48 [4];
  ULONG_PTR local_38;
  uint local_34;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_30 [4];
  undefined4 ***local_2c [5];
  uint local_18;
  PSECURITY_DESCRIPTOR local_14;
  char local_d;
  int local_c;
  undefined1 *local_8;
  
  local_c = 0;
  local_18 = 0xf;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Eos
            (local_30,0);
  local_50 = 0xf;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Eos
            (local_68,0);
  nSubAuthority3_00 = (undefined4 ****)&local_d;
  cVar1 = FUN_00b725c6();
  if (cVar1 != '\0') {
    local_6c = 0xf;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Eos
              (local_84,0);
    cVar1 = FUN_00b72874();
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
                (local_84,true,0);
      iVar6 = 4;
      goto LAB_00b72c9f;
    }
    if (param_1 != (undefined4 *)0x0) {
      local_8 = &stack0xffffff38;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffff38,local_68);
      uVar2 = FUN_00b72396();
      *param_1 = uVar2;
    }
    if (param_2 != (undefined4 *)0x0) {
      local_8 = &stack0xffffff38;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 &stack0xffffff38,local_84);
      uVar2 = FUN_00b72396();
      *param_2 = uVar2;
    }
    local_8 = &stack0xffffff38;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff38,local_68);
    local_8 = abStack_e4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_e4,local_84);
    cVar1 = FUN_00b724a3();
    if ((cVar1 == '\0') && (local_d == '\0')) {
      FUN_00b71950();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
                (local_84,true,0);
      iVar6 = 2;
      goto LAB_00b72c9f;
    }
    FUN_00b719ff();
    local_c = 1;
    if (local_18 < 0x10) {
      local_2c[0] = local_2c;
    }
    thunk_FUN_00b7b2c9();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
              (local_84,true,0);
    nSubAuthority3_00 = (undefined4 ****)local_2c[0];
  }
  local_8 = &stack0xffffff30;
  uStack_d8 = 0xb72a59;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0xffffff30,(char *)&PTR_DAT_0040d654);
  uStack_d8 = 0xb72a62;
  FUN_00b72763();
  bVar5 = false;
  if (local_38 == 0) {
    local_8 = &stack0xffffff30;
    uStack_d8 = 0xb72a7a;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff30,(char *)&PTR_DAT_0040d654);
    uStack_d8 = 0xb72a86;
    pbVar3 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             FUN_00b72763();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::assign
              (local_4c,pbVar3,0,0xffffffff);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0xffffff60,true,0);
    bVar5 = local_38 == 0;
  }
  if (bVar5) {
LAB_00b72c8a:
    local_c = 6;
  }
  else {
    cVar1 = FUN_00b7173d();
    nSubAuthority2 = &local_14;
    local_14 = (PSECURITY_DESCRIPTOR)0x0;
    if (cVar1 == '\0') {
      pDacl = (PACL)0x20006;
      nSubAuthority3 = 0;
      BVar4 = AllocateAndInitializeSid
                        ((PSID_IDENTIFIER_AUTHORITY)0x80000000,0xdc,0,0x20006,(DWORD)nSubAuthority2,
                         (DWORD)nSubAuthority3_00,unaff_EDI,(DWORD)unaff_ESI,unaff_EBX,
                         in_stack_ffffff60,in_stack_ffffff64);
      if (BVar4 != 0) {
        uStack_d8 = 0;
        ppuStack_dc = &PTR_DAT_0040d5dc;
        uStack_e0 = 0x80000000;
        local_8 = (undefined1 *)0x0;
        BVar4 = CryptGenRandom(0,(DWORD)&local_14,(BYTE *)&local_8);
        if (BVar4 == 0) {
          nSubAuthority1 = 0x20006;
          goto LAB_00b72b3a;
        }
      }
    }
    else {
      pDacl = (PACL)0x20206;
      nSubAuthority3 = 0;
      BVar4 = AllocateAndInitializeSid
                        ((PSID_IDENTIFIER_AUTHORITY)0x80000000,0xdc,0,0x20206,(DWORD)nSubAuthority2,
                         (DWORD)nSubAuthority3_00,unaff_EDI,(DWORD)unaff_ESI,unaff_EBX,
                         in_stack_ffffff60,in_stack_ffffff64);
      if (BVar4 != 0) {
        uStack_d8 = 0;
        ppuStack_dc = &PTR_DAT_0040d5dc;
        uStack_e0 = 0x80000000;
        local_8 = (undefined1 *)0x0;
        BVar4 = CryptGenRandom(0,(DWORD)&local_14,(BYTE *)&local_8);
        if (BVar4 == 0) {
          nSubAuthority1 = 0x20206;
LAB_00b72b3a:
          AllocateAndInitializeSid
                    ((PSID_IDENTIFIER_AUTHORITY)0x80000000,0xdc,0,nSubAuthority1,(DWORD)&local_14,
                     nSubAuthority3,(DWORD)pDacl,(DWORD)nSubAuthority2,(DWORD)nSubAuthority3_00,
                     unaff_EDI,unaff_ESI);
        }
      }
    }
    if (local_14 != (PSECURITY_DESCRIPTOR)0x0) {
      if (local_34 < 0x10) {
        local_48[0] = local_48;
      }
      CryptReleaseContext((HCRYPTPROV)local_48[0],local_38);
    }
    SetSecurityDescriptorDacl(local_14,nSubAuthority3,pDacl,(BOOL)nSubAuthority2);
    FUN_00b717b7();
    if (local_38 == 0) goto LAB_00b72c8a;
    iVar6 = FUN_00b71950();
    if (iVar6 == 0) {
      if ((int)local_8 < -0x7ff8fff1) {
        if (local_8 == (undefined1 *)0x8007000e) {
LAB_00b72c14:
          local_c = 9;
        }
        else if (local_8 == (undefined1 *)0x8000ffff) {
LAB_00b72c0b:
          local_c = 0xc;
        }
        else if (local_8 == (undefined1 *)0x80040200) {
          local_c = 0xb;
        }
        else {
          if (local_8 != (undefined1 *)0x80040201) {
            if (local_8 != (undefined1 *)0x80070005) goto LAB_00b72bff;
            goto LAB_00b72bc9;
          }
          local_c = 10;
        }
      }
      else if (local_8 == &DAT_00000005) {
LAB_00b72bc9:
        local_c = 0xd;
      }
      else {
        if (local_8 == &DAT_0000000e) goto LAB_00b72c14;
        if (local_8 == (undefined1 *)0xffff) goto LAB_00b72c0b;
LAB_00b72bff:
        local_c = 8;
      }
    }
    else {
      cVar1 = FUN_00b725c6();
      if (cVar1 == '\0') {
        local_c = 5;
      }
      else {
        if (param_1 != (undefined4 *)0x0) {
          local_8 = &stack0xffffff34;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xffffff34,local_68);
          uVar2 = FUN_00b72396();
          *param_1 = uVar2;
        }
        if ((local_c != 1) && (param_2 != (undefined4 *)0x0)) {
          local_8 = &stack0xffffff34;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0xffffff34,local_68);
          uVar2 = FUN_00b72396();
          *param_2 = uVar2;
        }
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
            (local_4c,true,0);
  iVar6 = local_c;
LAB_00b72c9f:
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
            (local_68,true,0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
            (local_30,true,0);
  return iVar6;
}

