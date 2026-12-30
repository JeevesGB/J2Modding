// FUN_00b725c6 at 00b725c6

undefined1
FUN_00b725c6(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2,undefined1 *param_3)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  BOOL BVar4;
  DWORD unaff_EBX;
  DWORD unaff_ESI;
  DWORD unaff_EDI;
  PSID_IDENTIFIER_AUTHORITY in_stack_fffffba8;
  BYTE in_stack_fffffbac;
  DWORD in_stack_fffffbb0;
  DWORD in_stack_fffffbb4;
  DWORD in_stack_fffffbb8;
  DWORD in_stack_fffffbbc;
  undefined1 *puVar5;
  PACL pDacl;
  PACL *NewAcl;
  DWORD in_stack_fffffbf4;
  DWORD in_stack_fffffbf8;
  PSID *in_stack_fffffbfc;
  ACL local_c;
  
  local_c._0_4_ = (PSECURITY_DESCRIPTOR)0x0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::assign
            (param_1,(char *)&PTR_DAT_0040d654);
  puVar5 = param_3;
  local_c.Sbz2._1_1_ = 0;
  *param_3 = 0;
  cVar1 = FUN_00b7173d();
  param_3._3_1_ = cVar1;
  if (cVar1 == '\x01') {
    NewAcl = (PACL *)0x80000000;
    iVar2 = AllocateAndInitializeSid
                      ((PSID_IDENTIFIER_AUTHORITY)0x80000000,'\x18',0,0x20119,(DWORD)&local_c,
                       unaff_EDI,unaff_ESI,unaff_EBX,in_stack_fffffbf4,in_stack_fffffbf8,
                       in_stack_fffffbfc);
  }
  else {
    NewAcl = (PACL *)0x80000000;
    iVar2 = thunk_FUN_00b7b38d(0x80000000,&PTR_LAB_0040d618,0,0x20019);
  }
  if (iVar2 != 0) {
    *puVar5 = 1;
    if (param_3._3_1_ == '\0') {
      DVar3 = SetEntriesInAclW(0x80000000,(PEXPLICIT_ACCESS_W)&PTR_DAT_0040d5dc,&local_c,NewAcl);
      if (DVar3 == 0) goto LAB_00b7265d;
    }
    BVar4 = AllocateAndInitializeSid
                      (in_stack_fffffba8,in_stack_fffffbac,in_stack_fffffbb0,in_stack_fffffbb4,
                       in_stack_fffffbb8,in_stack_fffffbbc,0x80000000,0x40d5dc,0,0x20219,
                       (PSID *)&local_c);
    if (BVar4 != 0) goto LAB_00b726a9;
  }
LAB_00b7265d:
  pDacl = (PACL)&param_3;
  puVar5 = &stack0xfffffbf4;
  param_3._0_1_ = '\0';
  param_3._1_1_ = '\x04';
  param_3._2_2_ = 0;
  BVar4 = InitializeSecurityDescriptor((PSECURITY_DESCRIPTOR)local_c._0_4_,0);
  if (BVar4 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::assign
              (param_1,&stack0xfffffbf4);
    local_c.Sbz2._1_1_ = FUN_00b7243a(&stack0xfffffbf4,param_2);
  }
  SetSecurityDescriptorDacl((PSECURITY_DESCRIPTOR)local_c._0_4_,(BOOL)puVar5,pDacl,(BOOL)NewAcl);
LAB_00b726a9:
  FUN_00b717b7();
  return local_c.Sbz2._1_1_;
}

