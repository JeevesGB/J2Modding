// FUN_006131e0 at 006131e0

void FUN_006131e0(int *param_1,void *param_2)

{
  undefined4 *in_EAX;
  uint uVar1;
  int iVar2;
  int *piVar3;
  void *_Dst;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  byte local_c [12];
  
  FUN_0056ef40();
  *in_EAX = ThreadCmd_CreateVertDecl::vftable;
  in_EAX[4] = 0;
  in_EAX[5] = 1;
  iVar6 = *param_1;
  in_EAX[6] = iVar6;
  if (iVar6 != 0) {
    InterlockedIncrement((LONG *)(iVar6 + 4));
  }
  local_c[0] = 0xff;
  local_c[1] = 0;
  local_c[2] = 0;
  local_c[3] = 0;
  local_c[4] = 0x11;
  local_c[5] = 0;
  local_c[6] = 0;
  local_c[7] = 0;
  do {
    uVar1 = 8;
    pbVar4 = local_c;
    pbVar5 = (byte *)((int)param_2 + in_EAX[5] * 8 + -8);
    do {
      if (*(int *)pbVar5 != *(int *)pbVar4) goto LAB_0061326c;
      uVar1 = uVar1 - 4;
      pbVar4 = pbVar4 + 4;
      pbVar5 = pbVar5 + 4;
    } while (3 < uVar1);
    if (uVar1 == 0) {
LAB_006132c9:
      iVar2 = 0;
    }
    else {
LAB_0061326c:
      iVar6 = (uint)*pbVar5 - (uint)*pbVar4;
      if (iVar6 == 0) {
        if (uVar1 == 1) goto LAB_006132c9;
        iVar6 = (uint)pbVar5[1] - (uint)pbVar4[1];
        if (iVar6 == 0) {
          if (uVar1 == 2) goto LAB_006132c9;
          iVar6 = (uint)pbVar5[2] - (uint)pbVar4[2];
          if (iVar6 == 0) {
            if ((uVar1 == 3) || (iVar6 = (uint)pbVar5[3] - (uint)pbVar4[3], iVar6 == 0))
            goto LAB_006132c9;
          }
        }
      }
      iVar2 = 1;
      if (iVar6 < 1) {
        iVar2 = -1;
      }
    }
    if (iVar2 == 0) {
      piVar3 = FUN_00571db0();
      _Dst = (void *)FUN_0056e300(-(uint)((int)((ulonglong)(uint)in_EAX[5] * 8 >> 0x20) != 0) |
                                  (uint)((ulonglong)(uint)in_EAX[5] * 8),0x10,0,0,piVar3);
      in_EAX[4] = _Dst;
      _memcpy(_Dst,param_2,in_EAX[5] * 8);
      return;
    }
    in_EAX[5] = in_EAX[5] + 1;
  } while( true );
}

