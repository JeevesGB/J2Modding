// FUN_00492140 at 00492140

void __fastcall FUN_00492140(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_EAX;
  int *piVar4;
  int local_8;
  
  in_EAX[0x13] = 0;
  in_EAX[0xf] = 0;
  FUN_0049221f(param_1,0);
  in_EAX[0xe] = *(int *)(*(int *)(*in_EAX + 0x18) + 8);
  iVar3 = DAT_007992a4;
  iVar1 = *(int *)(*(int *)(*in_EAX + 0x18) + 4);
  local_8 = 0;
  if (0 < *(int *)(DAT_007992a4 + 4)) {
    piVar4 = (int *)(DAT_007992a4 + 0x34);
    do {
      if ((((*piVar4 != 0) && (iVar2 = *(int *)(*piVar4 + 0x270), iVar2 != *in_EAX)) &&
          (piVar4[-10] == iVar1)) && (in_EAX[0xf] < 3)) {
        in_EAX[in_EAX[0xf] + 0x10] = iVar2;
        in_EAX[0xf] = in_EAX[0xf] + 1;
      }
      local_8 = local_8 + 1;
      piVar4 = piVar4 + 0x20;
    } while (local_8 < *(int *)(iVar3 + 4));
  }
  FUN_0049247f(in_EAX);
  return;
}

