// FUN_008a4637 at 008a4637

undefined4 __thiscall FUN_008a4637(int param_1,rsize_t param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *_Dst;
  rsize_t rVar3;
  undefined1 local_20 [8];
  undefined4 local_18;
  void *local_14;
  int local_10;
  int local_c;
  rsize_t local_8;
  
  local_10 = param_1;
  uVar1 = FUN_0055a947(*param_3);
  rVar3 = param_2;
  if ((uVar1 & 0xfff00000) == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x848) != 0xe) {
    return 0;
  }
  local_18 = 0;
  local_14 = (void *)0x0;
  iVar2 = FUN_0055a424("mediacontent",param_2,3,0,0,0,0,0,0);
  if (iVar2 == 0) {
    FUN_0055a02e("mediacontent",0);
    goto LAB_008a4800;
  }
  if ((iVar2 == 299) || (_Dst = (undefined4 *)FUN_00543191(0x93d6), _Dst == (undefined4 *)0x0))
  goto LAB_008a4800;
  memset(_Dst,0,0x93d6);
  *_Dst = 0xb0000;
  _Dst[7] = *(undefined4 *)(rVar3 + 0x140);
  memcpy_s((void *)((int)_Dst + 0xcd),0x100,(void *)(rVar3 + 8),0x100);
  *(byte *)((int)_Dst + 0x13cd) = *(byte *)((int)_Dst + 0x13cd) | 3;
  local_8 = 0x4000;
  iVar2 = FUN_00542bcd(1,*(undefined4 *)(rVar3 + 0x140),0x8000,0,0xfe,(int)_Dst + 0x53d6,&local_8,0)
  ;
  rVar3 = local_8;
  if (iVar2 == 0) {
LAB_008a475d:
    *(rsize_t *)((int)_Dst + 0x13d2) = rVar3;
  }
  else {
    iVar2 = FUN_0050136d(&local_14,&param_2);
    if (-1 < iVar2) {
      memcpy_s((void *)((int)_Dst + 0x53d6),0x4000,local_14,param_2);
      rVar3 = param_2;
      goto LAB_008a475d;
    }
  }
  memcpy_s((void *)((int)_Dst + 0x13d6),0x4000,(void *)((int)_Dst + 0x53d6),
           *(rsize_t *)((int)_Dst + 0x13d2));
  *(rsize_t *)((int)_Dst + 0x13ce) = *(rsize_t *)((int)_Dst + 0x13d2);
  iVar2 = FUN_00559f9d(param_3 + 0x59,0xffffffff,_Dst,0,0,0x10001,0,&local_c);
  if (iVar2 == 0) {
    FUN_009757fe(&local_18,"\\System??\\mediacontent:");
    FUN_009757fe(local_20,local_c + 0x975c);
    iVar2 = FUN_0055b560(&local_18,local_20);
    if (-1 < iVar2) {
      FUN_008a36e7();
      FUN_0055ae28(&local_18);
    }
    FUN_00559d3d(local_c);
  }
  FUN_005431b5(_Dst);
LAB_008a4800:
  FUN_008a3681();
  return 0;
}

