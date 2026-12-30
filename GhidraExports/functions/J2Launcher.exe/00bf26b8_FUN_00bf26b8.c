// FUN_00bf26b8 at 00bf26b8

undefined4 FUN_00bf26b8(char *param_1,int *param_2)

{
  int *_Dst;
  int *piVar1;
  int iVar2;
  char local_114 [256];
  undefined4 local_14;
  undefined2 local_10;
  undefined2 local_e;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  piVar1 = param_2;
  if ((param_2 != (int *)0x0) && (*param_2 == -0x55443323)) {
    local_14 = 0x8ecc055d;
    local_10 = 0x47f;
    local_e = 0x11d1;
    local_c = 0xa5;
    local_b = 0x37;
    local_a = 0;
    local_9 = 0;
    local_8 = 0xf8;
    local_7 = 0x75;
    local_6 = 0x3e;
    local_5 = 0xd1;
    iVar2 = (*(code *)param_2[9])(&local_14,0,0,0);
    param_2[1] = iVar2;
    if (iVar2 == -1) {
      param_2[1] = 0;
    }
    else {
      param_2 = (int *)0x0;
      _memset(local_114,0,0x100);
      _Dst = piVar1 + 2;
      _memset(_Dst,0,0x1c);
      *_Dst = 0x1c;
      while (iVar2 = (*(code *)piVar1[0xb])(piVar1[1],param_2,_Dst), iVar2 != 0) {
        param_2 = (int *)((int)param_2 + 1);
        (*(code *)piVar1[0xc])(piVar1[1],_Dst,0,0,local_114,0x100,0);
        iVar2 = _strcmp(local_114,param_1);
        if (iVar2 == 0) {
          return 1;
        }
      }
    }
  }
  return 0;
}

