// FUN_006ad222 at 006ad222

void __thiscall
FUN_006ad222(void *this,char *param_1,char *param_2,char *param_3,int param_4,char *param_5)

{
  bool bVar1;
  size_t sVar2;
  char *pcVar3;
  undefined3 extraout_var;
  char **ppcVar4;
  char **ppcVar5;
  
  FUN_006b1fad(&DAT_00796ba8);
  FUN_006aa8d3(this,0x3d,0);
  FUN_006aac01(this,param_1,0);
  FUN_006aa8d3(this,0x3e,0);
  FUN_006aac01(this,param_2,0);
  FUN_006aa8d3(this,0x3c,0);
  FUN_006aa8d3(this,param_3,0);
  if (DAT_00796bcc != (char *)0x0) {
    FUN_006aa8d3(this,0x41,0);
    sVar2 = _strlen(DAT_00796bcc);
    pcVar3 = FUN_006af1a5(DAT_00796bcc,sVar2);
    FUN_006aac01(this,pcVar3,0);
  }
  if (DAT_00796bd0 != (char *)0x0) {
    FUN_006aa8d3(this,0x42,0);
    FUN_006aac01(this,DAT_00796bd0,0);
  }
  if ((param_3 == (char *)0x2) && (param_5 != (char *)0x0)) {
    FUN_006aa8d3(this,0x1c,0);
    FUN_006aac01(this,param_5,0);
  }
  ppcVar5 = &param_5;
  ppcVar4 = &param_3;
  param_3 = (char *)0x0;
  param_5 = (char *)0x0;
  sVar2 = _strlen(&DAT_00796ba8);
  bVar1 = FUN_006b1d42(&DAT_00796be0,0x796ba8,sVar2,(int *)ppcVar4,(int *)ppcVar5);
  if ((CONCAT31(extraout_var,bVar1) != 0) && (param_3 != (char *)0x0)) {
    FUN_006aa8d3(this,0x45,0);
    FUN_006aa9bf(this,param_3,(uint)param_5,0);
    FUN_004bff49();
    (*(code *)PTR__free_007651b8)(param_3);
  }
  if (param_4 != 0) {
    ppcVar5 = &param_3;
    param_3 = (char *)0x0;
    FUN_006aba5c();
    FUN_006abb5b(ppcVar5);
    if (param_3 != (char *)0x0) {
      sVar2 = _strlen(param_3);
      if (sVar2 != 0) {
        pcVar3 = FUN_006af1a5(param_3,sVar2);
        FUN_006aa8d3(this,0x1d,0);
        FUN_006aac01(this,pcVar3,0);
        (*(code *)PTR__free_007651b8)(param_3);
      }
    }
  }
  FUN_006aa8d3(this,0x16,0);
  FUN_006aac01(this,"3.3.0.21",0);
  FUN_006aab2a(this,(undefined1 *)0xcb,1,1);
  return;
}

