// FUN_0080fb30 at 0080fb30

undefined4 __fastcall FUN_0080fb30(undefined4 param_1,char param_2,uint *param_3,uint param_4)

{
  char cVar1;
  int *in_EAX;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *unaff_EBP;
  int *piVar5;
  undefined1 local_80 [104];
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined4 local_8;
  
  *(char *)((int)in_EAX + -0x75) = *(char *)((int)in_EAX + -0x75) + param_2;
  puVar4 = (undefined4 *)&stack0xfffffffc;
  cVar1 = '\x03';
  do {
    unaff_EBP = unaff_EBP + -1;
    puVar4 = puVar4 + -1;
    *puVar4 = *unaff_EBP;
    cVar1 = cVar1 + -1;
  } while ('\0' < cVar1);
  *in_EAX = *in_EAX + (int)in_EAX;
  local_8 = 0xffffffff;
  local_14 = in_EAX;
  FUN_0061e278();
  if (in_EAX == (int *)0x0) {
    local_18 = 0;
  }
  else {
    *param_3 = *param_3 ^ param_4;
    param_4 = thunk_FUN_008090e2();
    local_18 = param_4;
    FUN_004e1cbf(in_EAX);
    uVar2 = FUN_0080e750(local_80);
    local_8 = 1;
    uVar3 = FUN_0082a00d(uVar2);
    local_8 = 0xffffffff;
    FUN_0061e278();
    piVar5 = (int *)0x0;
    if (in_EAX != (int *)0x0) {
      do {
        *(byte *)((int)param_3 + (int)piVar5) =
             *(byte *)((int)param_3 + (int)piVar5) ^
             (char)((uint)piVar5 % uVar3) + *(char *)((int)&param_4 + (int)piVar5 % 4);
        piVar5 = (int *)((int)piVar5 + 1);
      } while (piVar5 < local_14);
    }
  }
  ExceptionList = local_10;
  return local_18;
}

