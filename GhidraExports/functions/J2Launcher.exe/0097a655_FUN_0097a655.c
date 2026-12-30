// FUN_0097a655 at 0097a655

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0097a655(char *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined1 local_104c [4132];
  undefined1 local_28 [8];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [24];
  undefined4 uStack_8;
  
  uStack_8 = 0x97a662;
  if (PTR_DAT_00ad28ac == (undefined *)0x0) {
    pvVar2 = operator_new(0xc);
    if (pvVar2 == (void *)0x0) {
      PTR_DAT_00ad28ac = (undefined *)0x0;
    }
    else {
      PTR_DAT_00ad28ac = (undefined *)FUN_0097a649();
    }
  }
  puVar1 = param_2;
  if (param_2 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,param_1);
    piVar4 = (int *)FUN_0097a31e(&param_2,local_20);
    iVar5 = *piVar4;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
              (local_20,true,0);
    if (iVar5 == *(int *)(PTR_DAT_00ad28ac + 4)) {
      param_2 = (undefined4 *)0x1000;
      iVar5 = FUN_00988e5b(param_1,local_104c,&param_2);
      if ((iVar5 != 0) && (param_2 != (undefined4 *)0x0)) {
        uVar3 = FUN_00476598(local_104c,param_2);
        *puVar1 = uVar3;
        puVar1[1] = param_2;
      }
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,param_1)
      ;
      uVar3 = FUN_0097a361(local_20,puVar1);
      FUN_0097a5a8(local_28,uVar3);
      FUN_0044545d();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::_Tidy
                (local_20,true,0);
    }
    else {
      *puVar1 = *(undefined4 *)(iVar5 + 0x28);
      puVar1[1] = *(undefined4 *)(iVar5 + 0x2c);
    }
    uVar3 = 1;
  }
  return uVar3;
}

