// FUN_007f823d at 007f823d

undefined1 __thiscall FUN_007f823d(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  bool bVar2;
  undefined1 uVar3;
  int *piVar4;
  void *_Dst;
  undefined8 uVar5;
  
  uVar3 = 0;
  bVar2 = false;
  FUN_007f818b(0);
  piVar4 = (int *)FUN_007f821a();
  if (piVar4 != (int *)0x0) {
    iVar1 = piVar4[1];
    if (*(uint *)(param_1 + 0x20) < iVar1 + param_3 + 8) {
      piVar4[1] = 0;
      uVar5 = FUN_007f8226();
      *(undefined4 *)((int)uVar5 + (int)((ulonglong)uVar5 >> 0x20)) = 0xffffffff;
      uVar3 = FUN_007f823d(param_2,param_3);
      bVar2 = false;
    }
    else if ((iVar1 < *piVar4) && (*piVar4 - iVar1 < (int)(param_3 + 8))) {
      (*DAT_00cc764e)(*(undefined4 *)(param_1 + 0x28),1,0);
    }
    else {
      piVar4[1] = iVar1 + param_3 + 4;
      uVar5 = FUN_007f8226();
      _Dst = (void *)((int)uVar5 + (int)((ulonglong)uVar5 >> 0x20));
      FID_conflict__memcpy(_Dst,&param_3,4);
      FID_conflict__memcpy((void *)((int)_Dst + 4),param_2,param_3);
      uVar3 = 1;
      bVar2 = true;
    }
  }
  FUN_007f81a3(0);
  if (bVar2) {
    (*DAT_00cc764e)(*(undefined4 *)(param_1 + 0x24),1,0);
  }
  return uVar3;
}

