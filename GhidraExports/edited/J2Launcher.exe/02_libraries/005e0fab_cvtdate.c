// cvtdate at 005e0fab

/* Library Function - Single Match
    _cvtdate
   
   Library: Visual Studio 2003 Release */

int __cdecl
cvtdate(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
       int param_8,int param_9)

{
  int in_EAX;
  int iVar1;
  int in_ECX;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  
  iVar2 = param_3 % 4;
  if (param_2 == 1) {
    if (((iVar2 == 0) && (param_3 % 100 != 0)) || ((param_3 + 0x76c) % 400 == 0)) {
      puVar3 = (&PTR_DAT_00ae9f1c)[in_EAX];
    }
    else {
      puVar3 = *(undefined **)(&DAT_00ae9f50 + in_EAX * 4);
    }
    puVar4 = puVar3 + 1;
    iVar1 = (param_4 * 7 -
            (int)(puVar4 + param_3 * 0x16d + -0x63db +
                           ((param_3 + 299) / 400 - (param_3 + -1) / 100) + (param_3 + -1) / 4) % 7)
            + param_5;
    if ((int)(puVar4 + param_3 * 0x16d + -0x63db +
                       ((param_3 + 299) / 400 - (param_3 + -1) / 100) + (param_3 + -1) / 4) % 7 <=
        param_5) {
      puVar4 = puVar3 + -6;
    }
    puVar4 = puVar4 + iVar1;
    if (param_4 == 5) {
      if (((iVar2 == 0) && (param_3 % 100 != 0)) || ((param_3 + 0x76c) % 400 == 0)) {
        iVar1 = *(int *)(&DAT_00ae9f20 + in_EAX * 4);
      }
      else {
        iVar1 = (&DAT_00ae9f54)[in_EAX];
      }
      if (iVar1 < (int)puVar4) {
        puVar4 = puVar4 + -7;
      }
    }
  }
  else {
    if (((iVar2 == 0) && (iVar1 = param_3 / 100, param_3 % 100 != 0)) ||
       (iVar1 = (param_3 + 0x76c) / 400, (param_3 + 0x76c) % 400 == 0)) {
      puVar4 = (&PTR_DAT_00ae9f1c)[in_EAX];
    }
    else {
      puVar4 = *(undefined **)(&DAT_00ae9f50 + in_EAX * 4);
    }
    puVar4 = puVar4 + param_6;
  }
  iVar2 = (in_ECX * 0x3c + param_7) * 0x3c;
  if (param_1 == 1) {
    PTR_DAT_00ae9f10 = (undefined *)((iVar2 + param_8) * 1000 + param_9);
    DAT_00ae9f08 = param_3;
    DAT_00ae9f0c = puVar4;
  }
  else {
    PTR_DAT_00ae9f1c = (undefined *)((iVar2 + DAT_00ae9e78 + param_8) * 1000 + param_9);
    if ((int)PTR_DAT_00ae9f1c < 0) {
      PTR_DAT_00ae9f1c = PTR_DAT_00ae9f1c + 86400000;
      DAT_00ae9f18 = puVar4 + -1;
    }
    else {
      iVar1 = 86400000;
      DAT_00ae9f18 = puVar4;
      if (86399999 < (int)PTR_DAT_00ae9f1c) {
        PTR_DAT_00ae9f1c = PTR_DAT_00ae9f1c + -86400000;
        DAT_00ae9f18 = puVar4 + 1;
      }
    }
    DAT_00ae9f14 = param_3;
  }
  return iVar1;
}

