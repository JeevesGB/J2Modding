// FUN_008e6c44 at 008e6c44

undefined4
FUN_008e6c44(undefined4 param_1,undefined4 *param_2,uint param_3,void *param_4,undefined4 *param_5)

{
  void *_Src;
  int iVar1;
  undefined4 uVar2;
  rsize_t _DstSize;
  
  iVar1 = FUN_0097c661(*param_2,param_2[1],param_2[2],param_1,param_3,param_2[4],param_2[5],0);
  if (iVar1 == 0) {
    _Src = (void *)param_2[5];
    if (*(uint *)((int)_Src + 0x108) == 0) {
      *param_5 = 0;
      uVar2 = 0x80070012;
    }
    else if (param_3 < *(uint *)((int)_Src + 0x108)) {
      uVar2 = 0x8000ffff;
    }
    else {
      memcpy_s(param_4,0x100,_Src,0x100);
      *(undefined4 *)((int)param_4 + 0x108) = *(undefined4 *)((int)_Src + 0x108);
      *(undefined4 *)((int)param_4 + 0x10c) = *(undefined4 *)((int)_Src + 0x10c);
      memcpy_s((void *)((int)param_4 + 0x100),8,(void *)((int)_Src + 0x100),8);
      _DstSize = *(int *)((int)param_4 + 0x108) << 3;
      memcpy_s((void *)((int)param_4 + 0x110),_DstSize,*(void **)((int)_Src + 0x110),_DstSize);
      *param_5 = 1;
      uVar2 = 0;
    }
  }
  else {
    *param_5 = 0;
    uVar2 = Ordinal_1082(0);
  }
  return uVar2;
}

