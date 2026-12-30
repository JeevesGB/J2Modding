// FUN_0088a965 at 0088a965

undefined4 FUN_0088a965(int *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  
  if ((-1 < *param_1) && (iVar2 = FUN_0088a4c0(*param_1), iVar2 != 0)) {
    if (param_1[1] == 3) {
      cVar1 = *(char *)(iVar2 + 0x28);
      puVar3 = PTR_u_friendinvite_png_00a69428;
      if ((((((cVar1 != '\x02') && (puVar3 = PTR_u_ico_32x_Mail_png_00a6942c, cVar1 != '\b')) &&
            ((cVar1 != '\x04' && ((cVar1 != '\x05' && (cVar1 != '\x06')))))) && (cVar1 != '\a')) &&
          (cVar1 != '\x01')) &&
         (((cVar1 == '\n' || (cVar1 == '\v')) ||
          ((cVar1 == '\x03' &&
           (puVar3 = PTR_u_gameinvite_png_00a69424, *(int *)(iVar2 + 0x20) == -0x20000)))))) {
        puVar3 = PTR_u_chat_png_00a69430;
      }
      puVar4 = puVar3;
      if (((((*(byte *)(iVar2 + 0x1c) & 0x10) != 0) &&
           (puVar4 = PTR_u_ico_32x_Mail_Read_png_00a6943c, puVar3 != PTR_u_ico_32x_Mail_png_00a6942c
           )) && (puVar4 = PTR_u_friendinvite_read_png_00a69438,
                 puVar3 != PTR_u_friendinvite_png_00a69428)) &&
         ((puVar4 = PTR_u_chat_read_png_00a69440, puVar3 != PTR_u_chat_png_00a69430 &&
          (puVar4 = puVar3, puVar3 == PTR_u_gameinvite_png_00a69424)))) {
        puVar4 = PTR_u_gameinvite_read_png_00a69434;
      }
    }
    else {
      if (param_1[1] != 2) {
        return 0;
      }
      if ((((*(uint *)(iVar2 + 0x1c) & 0x800) == 0) ||
          (puVar4 = PTR_u_photoattach_png_00a69448, *(char *)(iVar2 + 0x28) == '\x01')) &&
         (puVar4 = PTR_u_voiceattach_png_00a69444, (*(uint *)(iVar2 + 0x1c) & 4) == 0)) {
        return 0;
      }
    }
    if (puVar4 != (undefined *)0x0) {
      FUN_0087610f(L"friends",puVar4,&DAT_00a79518,0x80);
      param_1[4] = (int)&DAT_00a79518;
      *param_2 = 1;
    }
  }
  return 0;
}

