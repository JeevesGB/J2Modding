// FUN_00601480 at 00601480

uint __thiscall FUN_00601480(void *this)

{
  float *pfVar1;
  uint *puVar2;
  void *in_EAX;
  void *pvVar3;
  uint in_stack_00000010;
  float in_stack_000000dc;
  
  do {
    for (; pvVar3 = in_EAX, *(float *)((int)this + 0xd4) == in_stack_000000dc;
        this = (void *)((int)this + 0xd8)) {
      if (in_stack_00000010 <= *(uint *)((int)this + 8)) goto LAB_006014b6;
LAB_006014db:
    }
    if (in_stack_000000dc < *(float *)((int)this + 0xd4)) goto LAB_006014db;
LAB_006014b6:
    do {
      while( true ) {
        pfVar1 = (float *)((int)pvVar3 + -4);
        in_EAX = (void *)((int)pvVar3 + -0xd8);
        if (in_stack_000000dc != *pfVar1) break;
        puVar2 = (uint *)((int)pvVar3 + -0xd0);
        pvVar3 = in_EAX;
        if (*puVar2 <= in_stack_00000010) goto LAB_006014ed;
      }
      pvVar3 = in_EAX;
    } while (*pfVar1 < in_stack_000000dc);
LAB_006014ed:
    if (in_EAX <= this) {
      return (uint)this;
    }
    FUN_00601f10((int)this,(int)in_EAX);
    this = (void *)((int)this + 0xd8);
  } while( true );
}

