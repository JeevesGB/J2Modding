// FUN_0042588b at 0042588b

undefined4 __thiscall FUN_0042588b(void *this,int *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  
  pcVar2 = (char *)(**(code **)(*param_1 + 4))();
  if (*(int *)((int)this + 0x24c) == 0) {
    iVar3 = __stricmp(pcVar2,"LERP");
    if (iVar3 == 0) {
      *(undefined4 *)((int)this + 0x1ac) = 1;
    }
    else {
      iVar3 = __stricmp(pcVar2,"SPLINE");
      if (iVar3 == 0) {
        *(undefined4 *)((int)this + 0x1ac) = 4;
        pcVar4 = (char *)(**(code **)(*param_1 + 4))();
        pcVar2 = (char *)((int)this + 0x1b0);
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          *pcVar2 = cVar1;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
      }
      else {
        iVar3 = __stricmp(pcVar2,"LOCKSPLINE");
        if (iVar3 == 0) {
          *(undefined4 *)((int)this + 0x1ac) = 5;
          pcVar4 = (char *)(**(code **)(*param_1 + 4))();
          pcVar2 = (char *)((int)this + 0x1b0);
          do {
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
            *pcVar2 = cVar1;
            pcVar2 = pcVar2 + 1;
          } while (cVar1 != '\0');
        }
      }
    }
    pcVar2 = (char *)(**(code **)(*param_1 + 4))();
    if ((pcVar2 != (char *)0x0) && (iVar3 = __stricmp(pcVar2,(char *)&PTR_DAT_00718968), iVar3 == 0)
       ) {
      *(undefined4 *)((int)this + 0x1d4) = 1;
    }
  }
  else {
    iVar3 = __stricmp(pcVar2,"LERP");
    if (iVar3 == 0) {
      *(undefined4 *)((int)this + 0xe4) = 1;
    }
    else {
      iVar3 = __stricmp(pcVar2,"SPLINE");
      if (iVar3 == 0) {
        *(undefined4 *)((int)this + 0xe4) = 4;
        pcVar4 = (char *)(**(code **)(*param_1 + 4))();
        pcVar2 = (char *)((int)this + 0xe8);
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          *pcVar2 = cVar1;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
      }
      else {
        iVar3 = __stricmp(pcVar2,"LOCKSPLINE");
        if (iVar3 == 0) {
          *(undefined4 *)((int)this + 0xe4) = 5;
          pcVar4 = (char *)(**(code **)(*param_1 + 4))();
          pcVar2 = (char *)((int)this + 0xe8);
          do {
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
            *pcVar2 = cVar1;
            pcVar2 = pcVar2 + 1;
          } while (cVar1 != '\0');
        }
      }
    }
    pcVar2 = (char *)(**(code **)(*param_1 + 4))();
    if ((pcVar2 != (char *)0x0) && (iVar3 = __stricmp(pcVar2,(char *)&PTR_DAT_00718968), iVar3 == 0)
       ) {
      *(undefined4 *)((int)this + 0x10c) = 1;
    }
  }
  return 1;
}

