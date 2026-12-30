// FUN_009cfb36 at 009cfb36

long FUN_009cfb36(undefined4 param_1,char *param_2,uint param_3)

{
  int iVar1;
  long lVar2;
  
  lVar2 = -0x7fffbffb;
  if ((param_2 != (char *)0x0) && (param_3 != 0)) {
    iVar1 = FUN_009c9ce3();
    if (iVar1 != 0) {
      lVar2 = StringCbPrintfA(param_2,param_3,"%s%s%d.png",iVar1,
                              "/vm_ems/DetailsPages/RatingsDescriptorIcons/",param_1);
    }
  }
  return lVar2;
}

