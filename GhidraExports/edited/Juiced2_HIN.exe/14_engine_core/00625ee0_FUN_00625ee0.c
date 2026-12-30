// FUN_00625ee0 at 00625ee0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00625ee0(int *param_1,int param_2)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  float fVar3;
  undefined1 local_c [4];
  int *local_8;
  
  if ((*(uint *)(*param_1 + 0x28) & ~DAT_007a0ccc & 0x800) != 0) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(in_EAX + 0x84));
    if ((DAT_007a0ee0 != 0) && (piVar1 = FUN_006228a0(param_1), piVar1 != (int *)0x0)) {
      fVar3 = DAT_00769574;
      if ((*(uint *)(*param_1 + 0x28) & ~DAT_007a0ccc & 0x1000) != 0) {
        fVar3 = DAT_00769570;
      }
      piVar1[1] = (int)fVar3;
      (piVar1 + (piVar1[2] & 1U) * 8 + 3)[1] = piVar1[(piVar1[2] & 1U) * 8 + 3];
      FUN_00622320(piVar1 + (piVar1[2] & 1U) * 8 + 7);
      iVar2 = 0;
      _DAT_007a0f28 = 0;
      local_8 = piVar1;
      if (0 < (int)(*(int *)(in_EAX + 0x68) - *(int *)(in_EAX + 100) & 0xfffffffcU)) {
        do {
          FUN_00622a90(param_2,*(int *)(*(int *)(in_EAX + 100) + iVar2 * 4),(int)local_c);
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(in_EAX + 0x68) - *(int *)(in_EAX + 100) >> 2);
      }
      *(float *)(in_EAX + 0x5c) = (float)piVar1[1] + DAT_00769574;
      FUN_00621930((int *)(in_EAX + 0x20),FUN_00622a90,param_2,local_c);
      piVar1[2] = piVar1[2] + 1;
    }
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(in_EAX + 0x84));
  }
  return;
}

