// FUN_0054e960 at 0054e960

void FUN_0054e960(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 short *param_6,uint param_7,uint param_8,undefined4 param_9,int *param_10)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  undefined4 local_2b4;
  void *local_2b0;
  short *local_2ac;
  int local_2a8;
  void *local_2a4;
  size_t local_2a0;
  int local_29c;
  int *local_298;
  undefined2 local_294;
  undefined1 local_292 [518];
  byte local_8c [132];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_2ac = param_6;
  local_2a8 = param_5;
  local_29c = 0;
  local_298 = (int *)0x0;
  iVar1 = (**(code **)(*param_10 + 4))();
  if ((iVar1 != 0) && (param_7 == 0)) {
    local_29c = FUN_00543057(0x10000000,0x93d6,&local_298);
  }
  iVar1 = FUN_0054cee4(param_5);
  if (iVar1 != 0) {
    param_1 = 0;
    param_2 = 0;
  }
  if (local_29c < 0) goto LAB_0054ef3a;
  if (local_298 != (int *)0x0) {
    uVar2 = FUN_004f71c2(local_298 + 10,0);
    iVar1 = FUN_0054d47f(uVar2);
    if (-1 < iVar1) {
      pbVar3 = (byte *)((int)local_298 + 0x13cd);
      *pbVar3 = *pbVar3 ^ ((char)(param_8 >> 0xb) << 2 ^ *pbVar3) & 4;
      if ((*(byte *)((int)local_298 + 0x13cd) & 4) == 0) {
        *(byte *)((int)local_298 + 0x13cd) =
             *(byte *)((int)local_298 + 0x13cd) ^
             (~(byte)(param_8 >> 4) ^ *(byte *)((int)local_298 + 0x13cd)) & 1;
        pbVar3 = (byte *)((int)local_298 + 0x13cd);
        *pbVar3 = *pbVar3 ^ (~((char)(param_8 >> 5) * '\x02') ^ *pbVar3) & 2;
      }
      else {
        *(byte *)((int)local_298 + 0x13cd) = *(byte *)((int)local_298 + 0x13cd) & 0xfd;
        *(byte *)((int)local_298 + 0x13cd) = *(byte *)((int)local_298 + 0x13cd) & 0xfe;
      }
      FUN_0054d752(param_9,(int)local_298 + 0xb9,0x14);
      iVar1 = FUN_0050136d(&local_2a4,&local_2a0);
      if (-1 < iVar1) {
        memcpy((void *)((int)local_298 + 0x13d6),local_2a4,local_2a0);
        *(size_t *)((int)local_298 + 0x13ce) = local_2a0;
      }
    }
  }
  local_29c = (**(code **)*param_10)(1,"Content\\",0,0);
  if (-1 < local_29c) {
    iVar1 = FUN_008851c8();
    if (iVar1 != 2) {
      local_294 = 0;
      memset(local_292,0,0x206);
      local_29c = FUN_00970371(&local_294,0x104);
      if (local_29c < 0) goto LAB_0054ec0f;
      iVar1 = FUN_009752b8(&local_294,0x104);
      if (iVar1 < 0) {
        local_29c = -0x7fff0001;
      }
      else {
        local_29c = FUN_009751a6(&local_294,&local_2a0);
        if (local_29c < 0) goto LAB_0054ec0f;
        local_29c = (**(code **)*param_10)(0x20,local_2a0,0,0);
        if (local_2a0 != 0) {
          FUN_005431b5(local_2a0);
        }
      }
    }
    if ((-1 < local_29c) && ((param_7 & 0x100) == 0)) {
      if (local_298 != (int *)0x0) {
        *(undefined4 *)((int)local_298 + 0x2d) = param_1;
        *(undefined4 *)((int)local_298 + 0x31) = param_2;
      }
      FUN_00547ca0(local_8c,0x82,"%.16I64X\\",param_1,param_2);
      local_29c = (**(code **)*param_10)(2,local_8c,0,0);
    }
  }
LAB_0054ec0f:
  if ((param_7 & 0x300) == 0) {
    if (-1 < local_29c) {
      if (param_3 == 0) {
        if ((param_4 != 0x10000) && (param_4 != 0x40000)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d436c(&local_2a0);
        }
        param_3 = -0x1f82f;
        if (local_298 != (int *)0x0) {
          local_298[7] = -0x1f82f;
        }
      }
      if (-1 < local_29c) {
        FUN_00547ca0(local_8c,0x82,"%08X\\",param_3);
        local_29c = (**(code **)*param_10)(4,local_8c,0,0);
        if ((-1 < local_29c) && (local_298 != (int *)0x0)) {
          local_2b4 = 0x40;
          FUN_00542f4a(local_298[7],0x8000,0,0xfe,(int)local_298 + 0x134d,&local_2b4,0);
          local_2a4 = (void *)0x4000;
          iVar1 = FUN_00542bcd(1,local_298[7],0x8000,0,0xfe,(int)local_298 + 0x53d6,&local_2a4,0);
          if (iVar1 == 0) {
            *(void **)((int)local_298 + 0x13d2) = local_2a4;
            memcpy((void *)((int)local_298 + 0x13d6),(void *)((int)local_298 + 0x53d6),
                   *(size_t *)((int)local_298 + 0x13d2));
            *(undefined4 *)((int)local_298 + 0x13ce) = *(undefined4 *)((int)local_298 + 0x13d2);
          }
          else {
            iVar1 = FUN_0050136d(&local_2b0,&local_2a0);
            if (-1 < iVar1) {
              memcpy((void *)((int)local_298 + 0x53d6),local_2b0,local_2a0);
              *(size_t *)((int)local_298 + 0x13d2) = local_2a0;
            }
          }
        }
      }
    }
    if (((param_7 & 0x400) == 0) && (-1 < local_29c)) {
      if (local_298 != (int *)0x0) {
        *local_298 = param_4;
      }
      FUN_00547ca0(local_8c,0x82,"%.8X\\",param_4);
      local_29c = (**(code **)*param_10)(8,local_8c,0,0);
      if (((-1 < local_29c) && ((param_7 & 0x800) == 0)) && (local_2a8 != 0)) {
        if (local_298 != (int *)0x0) {
          iVar1 = FUN_0096e3d6();
          if ((local_2ac == (short *)0x0) || (*local_2ac == 0)) {
            FUN_00547c82((iVar1 + -1) * 0x100 + 0xcd + (int)local_298,0x80,&DAT_004042cc,local_2a8);
          }
          else {
            local_29c = FID_conflict__StringCchCopyW_12
                                  ((iVar1 + -1) * 0x100 + 0xcd + (int)local_298,0x80,local_2ac);
          }
        }
        if (-1 < local_29c) {
          FUN_005441ed(local_8c,0x82,local_2a8,0x2a);
          iVar1 = FUN_0054cee4(local_8c);
          if (iVar1 != 0) {
            local_8c[0] = local_8c[0] & 0x7f;
          }
          local_29c = (**(code **)*param_10)(0x10,local_8c,local_298,param_9);
        }
      }
    }
  }
  if (local_298 != (int *)0x0) {
    FUN_005430c2(local_298);
  }
LAB_0054ef3a:
  FUN_0045228a();
  return;
}

