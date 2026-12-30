// FUN_00540f8a at 00540f8a

undefined4
FUN_00540f8a(undefined4 *param_1,undefined4 param_2,void *param_3,size_t param_4,void *param_5,
            undefined4 *param_6)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  undefined1 *_Memory;
  void *_Memory_00;
  int iVar4;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  size_t local_10;
  undefined4 local_c;
  int local_8;
  
  pcVar2 = DAT_00cc7596;
  while (local_8 = (*pcVar2)(s_____pipe_UserAccess7Req_00c66710,0xc0000000,0,0,3,0,0), local_8 == -1
        ) {
    iVar3 = (*DAT_00cc7492)();
    iVar4 = local_8;
    if ((iVar3 != 0xe7) ||
       (iVar3 = (*DAT_00cc76fe)(s_____pipe_UserAccess7Req_00c66710,1000), iVar4 = local_8,
       iVar3 == 0)) goto LAB_005410cf;
  }
  local_c = 2;
  iVar3 = (*DAT_00cc7462)(local_8,&local_c,0,0);
  iVar4 = local_8;
  if (iVar3 != 0) {
    local_10 = param_4 + 0x1c;
    _Memory = _malloc(local_10);
    if (param_1 == (undefined4 *)0x0) {
      _memset(_Memory + 4,0,4);
      *_Memory = 0;
    }
    else {
      *_Memory = 1;
      *(undefined4 *)(_Memory + 4) = *param_1;
    }
    *(undefined4 *)(_Memory + 8) = param_2;
    *(size_t *)(_Memory + 0xc) = param_4;
    *(undefined4 *)(_Memory + 0x10) = *param_6;
    FID_conflict__memcpy(_Memory + 0x18,param_3,param_4);
    iVar4 = local_8;
    local_10 = (*DAT_00cc742a)(local_8,_Memory,local_10,local_14,0);
    _free(_Memory);
    if (local_10 != 0) {
      _Memory_00 = _malloc(0x20000);
      iVar3 = (*DAT_00cc7426)(iVar4,_Memory_00,32000,local_18,0);
      if (iVar3 != 0) {
        (*DAT_00cc74aa)(iVar4);
        FID_conflict__memcpy
                  (param_5,(void *)((int)_Memory_00 + 0x18),*(size_t *)((int)_Memory_00 + 0x10));
        *param_6 = *(undefined4 *)((int)_Memory_00 + 0x10);
        uVar1 = *(undefined4 *)((int)_Memory_00 + 0x14);
        _free(_Memory_00);
        return uVar1;
      }
      (*DAT_00cc7492)();
    }
  }
LAB_005410cf:
  (*DAT_00cc74aa)(iVar4);
  return 10;
}

