// FUN_009c6617 at 009c6617

int FUN_009c6617(uint param_1,int param_2,int param_3,char param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = param_1;
  if ((((param_4 != '\0') + 0xc < param_1) || (param_2 == 0)) || (param_3 == 0)) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    iVar2 = FUN_009c6129(param_1,&local_8,&param_1);
    if (-1 < iVar2) {
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      if (param_4 == '\0') {
        FUN_0087dcf1(&local_14,L"64_%08x%08x%08x.png",0xfffe07d1,local_8,param_1);
      }
      else {
        FUN_0087dcf1(&local_14,L"pano_gpic%d_64x.png",uVar1 + 1);
      }
      iVar2 = FUN_0050120e(local_14,param_2,param_3);
      FUN_0087cfb6();
      if (-1 < iVar2) {
        iVar2 = 0;
      }
    }
  }
  return iVar2;
}

