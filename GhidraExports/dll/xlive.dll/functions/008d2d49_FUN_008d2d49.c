// FUN_008d2d49 at 008d2d49

int __thiscall FUN_008d2d49(int param_1,int param_2,uint *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint local_8;
  
  local_8 = 0;
  iVar2 = -0x7ff8fb70;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2c));
  puVar1 = *(undefined4 **)(param_1 + 0x39e5c);
  do {
    if (puVar1 == (undefined4 *)(param_1 + 0x39e5c)) {
LAB_008d2d9d:
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2c));
      if (-1 < iVar2) {
        *param_3 = local_8;
      }
      return iVar2;
    }
    if (*(int *)(puVar1[-3] + 0x48) == param_2) {
      if ((*(uint *)(puVar1[-3] + 0xc) & 0x40) == 0) {
        iVar2 = -0x7ff8f9a3;
      }
      else {
        local_8 = *(uint *)(puVar1[-3] + 0xc) & 0x10;
        iVar2 = 0;
      }
      goto LAB_008d2d9d;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}

