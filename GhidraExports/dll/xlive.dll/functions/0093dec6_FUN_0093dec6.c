// FUN_0093dec6 at 0093dec6

int __fastcall FUN_0093dec6(ushort *param_1)

{
  ushort uVar1;
  ushort *in_EAX;
  bool bVar2;
  
  if (in_EAX == (ushort *)0x0) {
    if (param_1 != (ushort *)0x0) {
      return -1;
    }
  }
  else {
    if (param_1 == (ushort *)0x0) {
      return 1;
    }
    do {
      uVar1 = *in_EAX;
      bVar2 = uVar1 < *param_1;
      if (uVar1 != *param_1) {
LAB_0093df01:
        return (1 - (uint)bVar2) - (uint)(bVar2 != 0);
      }
      if (uVar1 == 0) {
        return 0;
      }
      uVar1 = in_EAX[1];
      bVar2 = uVar1 < param_1[1];
      if (uVar1 != param_1[1]) goto LAB_0093df01;
      in_EAX = in_EAX + 2;
      param_1 = param_1 + 2;
    } while (uVar1 != 0);
  }
  return 0;
}

