// FUN_00598bf0 at 00598bf0

void __thiscall FUN_00598bf0(void *this,float param_1,float param_2)

{
  ushort *puVar1;
  float10 fVar2;
  float fVar3;
  
  if (*(int *)((int)this + 0x94) != 0) {
    puVar1 = (ushort *)((int)this + 0x72);
    fVar2 = (float10)(**(code **)(**(int **)((int)this + 0x98) + 0x30))();
    if (fVar2 < (float10)10.0) {
      fVar3 = (float)((int)param_1 & 0xffff) * 65535.0;
      if ((float)*puVar1 < fVar3) {
        fVar3 = (float)*puVar1;
      }
      *puVar1 = (ushort)(int)fVar3;
      *puVar1 = (ushort)(int)(param_1 * 65535.0);
      *(short *)((int)this + 0x74) = (short)(int)(param_2 * 65535.0);
      XInputSetState(*(undefined4 *)((int)this + 0xc),puVar1);
      return;
    }
    puVar1[0] = 0;
    puVar1[1] = 0;
    XInputSetState(*(undefined4 *)((int)this + 0xc),puVar1);
  }
  return;
}

