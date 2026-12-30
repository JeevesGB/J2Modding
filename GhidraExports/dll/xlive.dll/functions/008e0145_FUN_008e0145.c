// FUN_008e0145 at 008e0145

undefined4 __thiscall
FUN_008e0145(int param_1,int param_2,uint param_3,undefined4 param_4,int param_5)

{
  undefined4 *_Dst;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if (0xfa < (ushort)param_3) {
    param_3 = 0xfa;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3f70));
  _Dst = *(undefined4 **)(param_1 + 0x3f60 + param_2 * 4);
  uVar1 = *_Dst;
  uVar2 = _Dst[1];
  memset(_Dst,0,0xfd8);
  *(undefined2 *)((int)_Dst + 0xe) = 0xffff;
  _Dst[2] = param_4;
  _Dst[1] = uVar2;
  *_Dst = uVar1;
  *(undefined2 *)((int)_Dst + 0x12) = 0;
  if ((ushort)param_3 != 0) {
    puVar5 = (undefined4 *)(param_5 + (param_3 & 0xffff) * 8);
    sVar4 = (ushort)param_3;
    do {
      puVar6 = puVar5 + -2;
      sVar4 = sVar4 + -1;
      iVar3 = FUN_008dfafa(_Dst,*puVar6,puVar5[-1],&param_3);
      if (iVar3 == 0) {
        FUN_008dfb61(_Dst,param_3,*puVar6,puVar5[-1],0);
      }
      puVar5 = puVar6;
    } while (sVar4 != 0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3f70));
  return 0;
}

