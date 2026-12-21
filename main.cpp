#include <string>
#include <vector>
#include <iostream>

using namespace std;

class User {
private:
	string name;
	string mail;
	int id;

public:
	User(int new_id) : id(new_id) {
		cout << "Bienvenido de vuelta! Tu ID asignado sera este: " << id << "\n" << endl;

	}

	void setUserName(string new_user_name) {
		name = new_user_name;
	}

	void setUserMail(string new_user_mail) {
		mail = new_user_mail;
	}

	string getUsername() const {
		return name;
	}

	void getUserInfo() const {
		cout << "Informacion:\n";
		cout << name << "\n";
		cout << "Mail: " << mail << " - ID: " << id << "\n" << endl;
	}

	~User() {
		cout << "Nos vemos pronto!\n" << endl;
	}
};

class Media {

protected:

	string name;
	string author;
	string genre;
	string platform;

	double memory_space;

public:

	Media(string input_name, string input_author, double input_memory_space, string input_genre, string input_platform)
		: name(input_name),
		author(input_author),
		genre(input_genre),
		platform(input_platform),
		memory_space(input_memory_space) {
	};

	virtual void getInfo() const {

		cout << name << " - " << memory_space << "MB\n";
		cout << "Por " << author << "\n";
		cout << "Genero: " << genre << "\n";
		cout << "Exclusivo de: " << platform << "!!! \n";

	}

	virtual void getNames() const {

		cout << name << " por " << author << "\n";
	}

	virtual ~Media() {};
};

class Game : public Media {
private:
	string pegi_rating;

	int total_achievements;
	int hours_played;

	bool is_multiplayer;
	bool requires_online;


public:

	Game(string input_name, string input_author, double input_memory_space, string input_genre, string input_platform,
		string new_pegi_rating, int new_total_achievements, int new_hours_played, bool new_is_multiplayer, bool new_requires_online)
		: Media(input_name, input_author, input_memory_space, input_genre, input_platform),
		pegi_rating(new_pegi_rating),
		total_achievements(new_total_achievements),
		hours_played(new_hours_played),
		is_multiplayer(new_is_multiplayer),
		requires_online(new_requires_online) {
	}
	void getInfo() const override {

		Media::getInfo();

		cout << "Videojuego" << endl;

		if (is_multiplayer) {
			cout << "- Multiplayer Disponible " << endl;
		}
		else {
			cout << "Solo Unico Jugador " << endl;
		}

		if (requires_online) {
			cout << "- Online " << endl;
		}

		else {
			cout << "Permite Offline " << endl;

		}

		cout << "PG: " << pegi_rating << "\n";
		cout << total_achievements << "Total de Logros, con " << hours_played << "horas jugadas. \n";

	}

};

class Song : public Media {
private:
	string album;
	string lyrics;
	string language;

	bool is_explicit;

public:

	Song(string input_name, string input_author, double input_memory_space, string input_genre, string input_platform, string new_album, string new_lyrics, string new_language, bool new_is_explicit) : Media(input_name, input_author, input_memory_space, input_genre, input_platform), album(new_album), lyrics(new_lyrics), language(new_language), is_explicit(new_is_explicit) {};
	void getInfo() const override {

		Media::getInfo();

		cout << "Cancion: " << endl;
		cout << "Album: " << album << "\n";
		cout << "Idioma original: " << language << "\n";

		if (is_explicit) {
			cout << "- Contenido explicíto " << endl;
		}

		cout << "Letra: \"" << lyrics << "...\"\n";

	}

};

class Cinema : public Media {
private:
	bool is_series;

	string subtitles_language;
	string cast;

public:

	Cinema(string input_name, string input_author, double input_memory_space, string input_genre, string input_platform, bool new_is_series, string new_subtitles_language, string new_cast) : Media(input_name, input_author, input_memory_space, input_genre, input_platform), is_series(new_is_series), subtitles_language(new_subtitles_language), cast(new_cast) {};
	void getInfo() const override {

		Media::getInfo();

		if (is_series) {
			cout << "Series" << endl;
		}
		else {
			cout << "Pelicula" << endl;
		}

		cout << "Subtitulos: " << subtitles_language << "\n";
		cout << "Reparto: " << cast << "\n";

	}

};


class Catalog {
private:
	vector<Game> games_catalog = {
		Game("Minecraft", "Mojang", 1.5, "Sandbox", "PC", "PEGI 7", 120, 50, true, false),
		Game("Call of Duty", "Activision", 150.0, "Shooter", "PC/Consola", "PEGI 18", 80, 100, true, true),
		Game("Valorant", "Riot Games", 40.0, "Shooter", "PC", "PEGI 16", 0, 200, true, true)
	};

	vector<Song> songs_catalog = {
		Song("Bad", "Michael Jackson", 8.5, "Pop", "Spotify", "Bad", "Who´s bad?", "English", false),
		Song("Dakiti", "Bad Bunny", 7.9, "Reggaeton", "Spotify", "El Ultimo Tour Del Mundo", "Baby, ya yo me entere", "Spanish", true),
		Song("Single Ladies", "Beyonce", 7.2, "R&B", "Apple Music", "I Am... Sasha Fierce", "All the single ladies", "English", false)
	};
	vector<Cinema> cinema_catalog = {
		Cinema("Game of Thrones", "HBO", 120.0, "Fantasy", "HBO Max", true, "Spanish", "Emilia Clarke, Kit Harington"),
		Cinema("Avengers: Doomsday", "Marvel Studios", 6.0, "Action", "Cines", false, "Spanish", "Robert Downey Jr., Chris Hemsworth"),
		Cinema("Cars", "Pixar", 4.5, "Animation", "Disney+", false, "Spanish", "Owen Wilson, Paul Newman")
	};

public:

	void showGames() const {
		cout << "\n=== LISTA DE VIDEOJUEGOS ===\n\n";
		for (const Game& game : games_catalog) {
			game.getInfo();
			cout << "------------------------\n";
			cout << "\n";
		}
		cout << "\n";
	}

	void showSongs() const {
		cout << "\n=== LISTA DE CANCIONES ===\n\n";
		for (const Song& songs : songs_catalog) {
			songs.getInfo();
			cout << "------------------------\n";
			cout << "\n";
		}

		cout << "\n";
	}


	void showCinema() const {
		cout << "\n=== LISTA DE PELICULAS Y SERIES ===\n\n";
		for (const Cinema& cinema : cinema_catalog) {
			cinema.getInfo();
			cout << "------------------------\n";
			cout << "\n";

		}

		cout << "\n";
	}


public:
	const vector<Game>& getGames() const {
		return games_catalog;
	}

	const vector<Song>& getSongs() const {
		return songs_catalog;
	}

	const vector<Cinema>& getCinema() const {
		return cinema_catalog;
	}

	const Game& getLastGame() const {
		return games_catalog[games_catalog.size() - 1];
	}

	const Song& getLastSong() const {
		return songs_catalog[songs_catalog.size() - 1];
	}

	const Cinema& getLastCinema() const {
		return cinema_catalog[cinema_catalog.size() - 1];
	}
};

class Post {
private:
	string title;
	string data;
	string comment;
	string media_type;

public:
	Post(string new_title, string new_data, string new_comment, string new_media_type)
		: title(new_title),
		data(new_data),
		comment(new_comment),
		media_type(new_media_type) {
	}

	void get_PostInfo() const {
		cout << "------------------------\n";
		cout << "Tipo de media: " << media_type << "\n";
		cout << "Titulo: " << title << "\n";
		cout << "Fecha: " << data << "\n";
		cout << "Comentario: " << comment << "\n";
		cout << "------------------------\n";
	}
};


class Profile {
private:
	vector<Post> post_list;
	const Game& last_game_played;
	const Song& last_song_listened;
	const Cinema& last_movie_watched;

public:
	Profile(const Catalog& catalog)
		: last_game_played(catalog.getLastGame()),
		last_song_listened(catalog.getLastSong()),
		last_movie_watched(catalog.getLastCinema()) {
	}

	void addPost(const Post& new_post) {
		post_list.push_back(new_post);
	}

	void showAllPosts() const {

		cout << "\nTotal de posts publicados: " << post_list.size() << "\n";

		if (post_list.empty()) {
			cout << "Todavia no has publicado ningun post.\n";
		}

		else {
			for (int i = 0; i < post_list.size(); i++) {
				cout << "\nPost N" << i + 1 << "\n";
				post_list[i].get_PostInfo();
			}
		}


	}

	void getProfileInfo() const {
		cout << "Total de posts publicados: " << post_list.size() << "\n\n";

		cout << "Ultimo videojuego jugado:\n";
		last_game_played.getNames();

		cout << "\nUltima cancion escuchada:\n";
		last_song_listened.getNames();

		cout << "\nUltima pelicula/serie vista:\n";
		last_movie_watched.getNames();
	}
};




void publishPost(Profile& profile) {
	int opcion = 0;
	int flag = -1;
	int continuar = -1;

	char title_buf[100];
	char date_buf[20];
	char comment_buf[100];

	string media_type;
	string title, date, comment;


	while (flag != 1) {
		cout << "\n";
		cout << "\n=== PUBLICAR NUEVO POST ===\n";
		cout << "\n";
		cout << "Escoge el tipo de media:\n";
		cout << "1. Videojuego\n";
		cout << "2. Cancion\n";
		cout << "3. Pelicula/Serie\n";
		cout << "0. Volver Atras\n";
		cout << " >>> ";
		cin >> opcion;


		if (opcion == 1) {
			media_type = "Videojuego";
			continuar = 1;
		}
		else if (opcion == 2) {
			media_type = "Cancion";
			continuar = 1;
		}
		else if (opcion == 3) {
			media_type = "Pelicula/Serie";
			continuar = 1;
		}
		else if (opcion == 0) {
			cout << "\n";
			cout << "Volviendo al PERFIL...";
			cout << "\n";
			flag = 1;
			continuar = -1;
		}

		else {
			cout << "ERROR: Tipo de media no valido. Cancelando publicacion.\n";
			continuar = 0;
		}

		if (continuar == 1) {
			cin.ignore();

			cout << "Introduce el titulo del post: ";
			cin.getline(title_buf, 100);

			cout << "Introduce la fecha (ej. 20/12/2026): ";
			cin.getline(date_buf, 20);

			cout << "Introduce tu comentario: ";
			cin.getline(comment_buf, 250);

			Post new_post(title_buf, date_buf, comment_buf, media_type);

			profile.addPost(new_post);

			cout << "\nPost publicado con exito!\n";
			flag = 1;
			continuar = -1;
		}

	}
}


void showVideoGames(Catalog& c1) {
	c1.showGames();
}

void showCatalog(const User& u1) {
	Catalog c1;

	int flag = -1;
	int opcion = 0;

	cout << "\n";
	cout << "Accediendo a tu CATALOGO...!!" << endl;

	while (flag != 1) {
		cout << "\n";
		cout << "-----------------------------------\n" << endl;
		cout << "\t" << u1.getUsername() << "'s Catalogo\n" << endl;
		cout << "-----------------------------------\n" << endl;


		cout << "1. Ver Lista de Videojuegos\n";
		cout << "2. Ver Lista de Canciones\n";
		cout << "3. Ver lista de Peliculas/Series\n";
		cout << "0. Volver al MENU\n\n";
		cout << " >>> ";

		cin >> opcion;

		if (opcion == 1) {
			showVideoGames(c1);
		}

		else if (opcion == 2) {

			c1.showSongs();
		}

		else if (opcion == 3) {

			c1.showCinema();
		}
		else if (opcion == 0) {
			cout << "\n";
			cout << "Volviendo al MENU..." << endl;

			flag = 1;
		}

		else {
			cout << "ERROR: Introduzca un número correcto.\n" << endl;
		}

	}

}

void showProfile(const User& u1, const Profile& profile) {
	int flag = -1;
	int opcion = 0;

	cout << "\n";
	cout << "Accediendo a tu PERFIL...!!" << endl;

	while (flag != 1) {
		cout << "\n";
		cout << "-----------------------------------\n" << endl;
		cout << "\t" << u1.getUsername() << "'s Profile\n" << endl;
		cout << "-----------------------------------\n" << endl;

		cout << "1. Ver info del usuario\n";
		cout << "2. Ver todos tus posts\n";
		cout << "0. Volver al MENU\n\n";
		cout << " >>> ";

		cin >> opcion;

		if (opcion == 1) {
			cout << "\n";
			u1.getUserInfo();
			profile.getProfileInfo();
		}
		else if (opcion == 2) {
			profile.showAllPosts();
		}
		else if (opcion == 0) {
			cout << "\n";
			cout << "Volviendo al MENU..." << endl;
			flag = 1;
		}
		else {
			cout << "ERROR: Introduzca un numero correcto.\n" << endl;
		}
	}
}

void showMenu(const User& u1, Profile& profile) {
	int flag = -1;
	int opcion = 0;

	cout << "\nPerfil creado!" << endl;

	while (flag != 1) {
		cout << "\n";
		cout << "========================\n" << endl;
		cout << "\tMAIN MENU\n" << endl;
		cout << "========================\n" << endl;

		cout << "1. Acceder a tu perfil\n";
		cout << "2. Ver el catalogo\n";
		cout << "3. Publicar un post\n";
		cout << "0. Salir del programa\n\n";
		cout << " >>> ";
		cin >> opcion;

		if (opcion == 1) {
			showProfile(u1, profile);
		}
		else if (opcion == 2) {
			showCatalog(u1);
		}
		else if (opcion == 3) {
			publishPost(profile);
		}
		else if (opcion == 0) {
			cout << "Saliendo del programa..." << endl;
			flag = 1;
		}
		else {
			cout << "ERROR: Introduzca un numero correcto.\n" << endl;
		}
	}
}



int main() {

	User u1(1253);
	Catalog catalog;
	Profile profile(catalog);


	int flag = -1;
	int opcion = -1;

	string new_name;
	string new_mail;

	cout << "Introduce tu nombre: ";
	cin >> new_name;

	cout << "Introduce tu mail: ";
	cin >> new_mail;

	u1.setUserName(new_name);
	u1.setUserMail(new_mail);

	showMenu(u1, profile);

	return 0;
}


